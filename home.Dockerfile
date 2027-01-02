FROM python:3.12-bookworm AS judge
RUN apt-get update && apt-get install -y --no-install-recommends python3-clang-14 && rm -rf /var/lib/apt/lists/* && g++ --version
COPY runner.py home-worker.py astcost.py profile_cost.py /
CMD ["python3","-I","/home-worker.py"]

FROM node:24-bookworm-slim AS web
RUN apt-get update && apt-get install -y --no-install-recommends python3 && rm -rf /var/lib/apt/lists/* && mkdir /data && chown node:node /data
WORKDIR /app
COPY package*.json ./
RUN npm ci --omit=dev --ignore-scripts --no-audit --no-fund
COPY --chown=node:node . .
USER node
ENV PORT=3030 DB=/data/alpha.sqlite HOST=0.0.0.0 JUDGE_SOCKET=/channel/judge.sock
CMD ["node","server.js"]

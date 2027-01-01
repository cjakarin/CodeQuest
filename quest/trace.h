
#include <bits/stdc++.h>
namespace cq {
using namespace std;
template<class T,class=void>struct rangeable:false_type{};
template<class T>struct rangeable<T,void_t<decltype(begin(declval<const T&>()))>>:true_type{};
template<class T>struct paired:false_type{};
template<class A,class B>struct paired<pair<A,B>>:true_type{};
template<class T,class=void>struct topped:false_type{};
template<class T>struct topped<T,void_t<decltype(declval<const T&>().top())>>:true_type{};
template<class T>string fmt(const T&,int=0);
template<class T>string fmt(std::stack<T> q,int=0){vector<T>a;while(!q.empty()){a.push_back(q.top());q.pop();}reverse(a.begin(),a.end());return fmt(a);}
template<class T>string fmt(std::queue<T> q,int=0){vector<T>a;while(!q.empty()){a.push_back(q.front());q.pop();}return fmt(a);}
template<class T>string fmt(const T& v,int depth){
 if constexpr(is_same_v<T,char>)return string(1,v);else if constexpr(is_arithmetic_v<T>)return to_string(v);
 else if constexpr(paired<T>::value)return "("+fmt(v.first)+","+fmt(v.second)+")";
 else if constexpr(rangeable<T>::value){
  string s="["; int i=0;
  for(auto const& x:v){if(i++)s+=" ";if(i>16||s.size()>180){s+="...";break;}s+=fmt(x,depth+1);}
  return s+"]";
 }else if constexpr(topped<T>::value)return v.empty()?"[]":"top="+fmt(v.top())+" size="+to_string(v.size());
 else return "";
}
int countSteps=0;size_t used=0;
void line(string&){}
template<class T,class...Ts>void line(string& s,const char* key,const T& v,const Ts&...rest){
 string a=fmt(v);if(!a.empty())s+="\t"+string(key)+"="+a;line(s,rest...);
}
template<class...Ts>void step(int l,const Ts&...xs){
 if(countSteps>=900||used>=320000){if(countSteps!=-1)cerr<<"0\n";countSteps=-1;used=320000;return;}
 string s=to_string(l);line(s,xs...);++countSteps;used+=s.size();cerr<<s<<"\n";
}
}

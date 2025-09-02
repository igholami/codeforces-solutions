//Let Our Voices Echo
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
const int MAX=2e5+9;
string s;
vector<int> ans;
int f(string s)
{
 int res=0;
 for (int i=1;i<(int)s.size();i++) res+=(s[i]!=s[i-1]);
 return res;
}
void nt(char &ch)
{
 if (ch=='0') ch='1';
 else ch='0';
}
int main()
{
 ios_base::sync_with_stdio(false),cin.tie(0),cout.tie(0);
 cin>>s;
 int n=s.size()/3;
 int ls=0;
 for (int i=0;i<n;i++)
 {
  string t="";
  t+=(ls?'1':'0');
  t+=s[i*3+0];
  t+=s[i*3+1];
  t+=s[i*3+2];
  if (f(t)>=2) continue;
  nt(t[1]);
  nt(t[2]);
  if (f(t)>=2) 
  {
   ans.push_back(i*3+0);
   continue;
  }
  nt(t[1]);
  nt(t[2]);
  nt(t[2]);
  nt(t[3]);
  if (f(t)>=2) 
  {
   ans.push_back(i*3+1);
   continue;
  }
 }
 cout<<ans.size()<<'\n';
 for (auto x:ans) cout<<x+1<<' ';
 return 0;
}
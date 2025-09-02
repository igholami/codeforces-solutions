#include <bits/stdc++.h>
 using namespace std;
void shit(){
 cout << "NO" << endl;
 exit(0);
}
int main(){
 ios::sync_with_stdio(0);
 cin.tie(0);
 int n;
 cin >> n;
 int dis = 20000;
 int cur = 0;
 for(int i=0; i<n; i++){
  int x;
  string s;
  cin >> x >> s;
  char c = s[0];
  if (cur > 20000 || cur < 0)
   shit();
  if(cur == 0 && c != 'S') shit();
  if(cur == dis && c != 'N') shit();
  if(c == 'W' || c == 'E') continue;
  if(c == 'N') cur-=x;
  else cur+=x;
 }
 if(cur) shit();
 cout << "YES" << endl;
}
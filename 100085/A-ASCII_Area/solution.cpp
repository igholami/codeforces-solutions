#include <bits/stdc++.h>
 using namespace std;
 int main(){
 ifstream cin("ascii.in");
 ofstream cout("ascii.out");
 int n, m;
 cin >> n >> m;
 int ans = 0;
 for(int i = 0; i < n; i++){
  string s;
  cin >> s;
  bool has = false;
  for(int j = 0; j < m; j++){
   has ^= s[j] == '/' or s[j] == '\\';
   ans += 2*(s[j] == '.' and has);
  }
  ans += count(s.begin(), s.end(), '/') + count(s.begin(), s.end(), '\\');
 }
 cout << ans / 2 << endl;
 return 0;
}
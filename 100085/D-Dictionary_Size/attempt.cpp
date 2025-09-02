#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
 const int maxn = 1e4 * 40 + 10;
int adj[maxn][26],
 jda[maxn][26];
LL cnt[26],
   ans, sz1 = 1, sz2 = 1;
int n;
string s[100 * 100 + 10];
 void dfs(int u){
 LL cur = 0;
 for(int i = 0; i < 26; i++)
  if(adj[u][i] == -1) cur += cnt[i];
  else dfs(adj[u][i]);
 if(u) ans += cur;
 return;
}
 int main(){
 ifstream cin("dictionary.in");
 ofstream cout("dictionary.out");
 memset(adj, -1, sizeof adj);
 memset(jda, -1, sizeof jda);
 cin >> n;
 for(int i = 0; i < n; i++){
  cin >> s[i];
  string &str = s[i];
  int ptr = 0;
  for(auto c : str){
   int &u = adj[ptr][c - 'a'];
   if(u == -1) u = sz1++;
   ptr = u;
  }
  reverse(str.begin(), str.end());
  ptr = 0;
  for(auto c : str){
   int &u = jda[ptr][c - 'a'];
   if(u == -1) u = sz2++, cnt[c - 'a']++;
   ptr = u;
  }
 }
 dfs(0);
 sort(s, s + n);
 ans += unique(s, s + n) - s;
 cout << ans << '\n';
 return 0;
}
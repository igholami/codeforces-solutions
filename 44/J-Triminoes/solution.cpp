#include <bits/stdc++.h>
using namespace std;
 const int N = 1e3 + 7;
 string s[N];
int num[N][N];
int n, m;
vector<int> adj[N*N];
int col[N*N];
int t[N*N][6];
int p[N*N];
 int dr[] = {1, -1, 0, 0};
int dc[] = {0, 0, -1, 1};
 bool valid(int r, int c)
{
 return r >= 0 && r < n && c >= 0 && c < m;
}
 bool cmp(int a, int b)
{
 return adj[a].size() > adj[b].size();
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> s[i];
  int cnt = 0;
 for (int i=0; i<n; i++)
 {
  for (int j=1; j+1<m; j++)
   if (s[i][j] == 'b' && s[i][j-1] == 'w' && s[i][j+1] == 'w')
   {
    s[i][j-1] = s[i][j] = s[i][j+1] = '.';
    num[i][j-1] = num[i][j] = num[i][j+1] = ++cnt;
    t[cnt][0] = t[cnt][2] = t[cnt][4] = i;
    t[cnt][1] = j-1, t[cnt][3] = j, t[cnt][5] = j+1;
   }
  if (i + 2 < n)
   for (int j=0; j<m; j++)
    if (s[i][j] == 'w' && s[i+1][j] == 'b' && s[i+2][j] == 'w')
    {
     s[i][j] = s[i+1][j] = s[i+2][j] = '.';
     num[i][j] = num[i+1][j] = num[i+2][j] = ++cnt;
     t[cnt][1] = t[cnt][3] = t[cnt][5] = j;
     t[cnt][0] = i, t[cnt][2] = i+1, t[cnt][4] = i+2;
    }
 }
  for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (s[i][j] != '.')
   {
    cout << "NO\n";
    return 0;
   }
 cout << "YES\n";
  for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (num[i][j])
    for (int k=0; k<4; k++)
     if (valid(i+dr[k], j+dc[k]) && num[i+dr[k]][j+dc[k]] && num[i+dr[k]][j+dc[k]] != num[i][j])
      adj[num[i][j]].push_back(num[i+dr[k]][j+dc[k]]);
  for (int i=0; i<cnt; i++)
  p[i] = i+1;
 sort(p, p+cnt, cmp);
  for (int i=0; i<cnt; i++)
 {
  int o = p[i];
  set<int> st;
  for (int j=1; j<=4; j++)
   st.insert(j);
  for (auto u : adj[o])
   st.erase(col[u]);
  col[o] = *st.begin();
 }
  for (int i=1; i<=cnt; i++)
  for (int j=0; j<6; j+=2)
   s[t[i][j]][t[i][j+1]] = (char)(col[i] - 1 + 'a');
  for (int i=0; i<n; i++)
  cout << s[i] << "\n";
 return 0;
}
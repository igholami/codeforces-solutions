//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 100100;
 int n;
string s;
 int c[maxn][26];
 int ln[maxn];
int f[maxn];
 int N = 2;
 int ans;
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n;
  cin >> s;
   ln[0] = -1;
  int cur = -1;
  for (int i = 0; i < n; i ++)
    {
      int x = s[i] - 'a';
      while (i - ln[cur] - 1 < 0 or s[i - ln[cur] - 1] != s[i])
 cur = f[cur];
      if (!c[cur][x])
 {
   if (ln[cur] > 0 and ln[cur] % 2)
     ans ++;
   ln[N] = ln[cur] + 2;
   int curf = f[cur];
   while (i - ln[curf] -1 < 0 or s[i - ln[curf] -1] != s[i])
     curf = f[curf];
   f[N] = c[curf][x];
   c[cur][x] = N ++;
 }
      cur = c[cur][x];
    }
   cout << ans << endl;
   return 0;
}
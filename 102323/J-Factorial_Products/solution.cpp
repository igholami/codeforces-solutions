//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define ld long double
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 2525;
 int n[3];
 int P[maxn + 10];
int p[3][maxn + 10];
 int I[3];
 bool cmp(int i, int j)
{
  bool diff = false;
  for (int k = 0; k < maxn; k ++)
    if (p[i][k] != p[j][k])
      diff = true;
  if (!diff)
    return false;
  ld A = 0, B = 0;
  for (int k = 2; k < maxn; k ++)
    {
      A += log(k) * p[i][k];
      B += log(k) * p[j][k];
    }
  return A < B;
}
 void solve()
{
  cin >> n[0] >> n[1] >> n[2];
  for (int i = 0; i < 3; i ++)
    {
      for (int j = 0; j < n[i]; j ++)
 {
   int x;
   cin >> x;
   p[i][x + 1] --;
   p[i][1] ++;
 }
      for (int j = 0; j < maxn; j ++)
 p[i][j + 1] += p[i][j];
      for (int j = maxn - 1; j > 1; j --)
 if (j != P[j])
   {
     p[i][j / P[j]] += p[i][j];
     p[i][P[j]] += p[i][j];
     p[i][j] = 0;
   }
      p[i][1] = 0;
    }
   I[0] = 0, I[1] = 1, I[2] = 2;
  sort(I, I + 3, cmp);
   if (cmp(I[1], I[2]))
    cout << char('A' + I[2]) << "\n";
  else
    cout << "TIE" << "\n";
   memset(p, 0, sizeof p);
}
 int32_t main()
{
  for (int i = 2; i < maxn; i ++)
    if (!P[i])
      for (int j = i; j < maxn; j += i)
 P[j] = i;
    ios::sync_with_stdio(0); cin.tie(0);
   int T;
  cin >> T;
  for (int t = 1; t <= T; t ++)
    {
      cout << "Case #" << t << ": ";
      solve();
    }
    return 0;
}
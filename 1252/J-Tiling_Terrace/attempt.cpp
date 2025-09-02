//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define int long long
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 100100;
 int n, k, g1, g2, g3;
string s;
 int J[maxn], N;
int c[maxn], C[maxn];
 int O;
int d;
vector<int> r;
int op[60][60];
int lp[60][60];
 int ans;
 void out(int x)
{
  cout << x << endl;
  exit(0);
}
 int f(int dot, int odd)
{
  int ret = 0;
  for (int i = 0; i + i <= dot - odd; i ++)
    ret = max(ret, i * g2 + min(k, dot - i * 2) * g1);
  return ret;
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n >> k >> g1 >> g2 >> g3;
   cin >> s;
  s = " " + s + " ";
   int N = 0;
  for (int i = 1; i <= n; i ++)
    if (s[i] == '.')
      {
 d ++;
 J[i] = N;
 C[N] ^= 1;
      }
    else
      {
 N ++;
 r.push_back(i);
      }
  N ++;
   for (int i = 0; i < N; i ++)
    O += C[i];
   for (int i = 0; i < n; i ++)
    c[i] = C[J[i]];
   if (r.empty())
    out(f(d, O));
   memset(lp, 30, sizeof lp);
  memset(op, 30, sizeof op);
    for (int j = 0; j < r.size(); j ++)
    {
      int i = r[j];
       bool t3 = true;
      if (s[i - 1] != '.' or s[i + 1] != '.')
 t3 = false;
            for (int x = 0; x <= j + 1; x ++)
 {
   if (x == 0)
     {
       op[j][x] = 0;
     }
   else
     {
       if (j)
  {
    op[j][x] = min(op[j - 1][x], lp[j - 1][x]);
    if (t3)
      if (r[j] - r[j - 1] > 2)
        lp[j][x] = min(op[j - 1][x - 1] + (c[i - 1] == 0) - (c[i - 1] == 1),
         lp[j - 1][x - 1] + (c[i - 1] == 1) - (c[i - 1] == 0)) + (c[i + 1] == 0) - (c[i + 1] == 1);
      else
        lp[j][x] = op[j - 1][x - 1] + (c[i - 1] == 0) - (c[i - 1] == 1) + (c[i + 1] == 0) - (c[i + 1] == 1);
  }
       else
  {
    //j = 0, x = 1
    if (t3)
      lp[j][x] = 0 + (c[i - 1] == 0) - (c[i - 1] == 1) + (c[i + 1] == 0) - (c[i + 1] == 1);  
  }
     }
    if (j + 1 == r.size())
     {
       int dp = min(op[j][x], lp[j][x]);
       if (dp < n)
  ans = max(ans, f(d - x * 2, O + dp) + x * g3);       
     }
 }
    }
   out(ans);
    return 0;
}
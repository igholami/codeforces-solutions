//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 1010;
 int n, m;
 string s[maxn], t[maxn];
 int I[30], J[30];
bool mrk[30];
 int ll, rr, uu, dd;
int ss;
 char hmm(char c)
{
  return c - 'A' + 'a';
}
 void see(int u, int l, int d, int r)
{
  if (r <= l or d <= u)
    return;
  for (int i = u; i < d; i ++)
    {
      char lst = '.';
      for (int j = l; j < r; j ++)
 {
   if (s[i][j] != '.')
     lst = s[i][j];
   s[i][j] = lst;
 }
      for (int j = r - 1; j >= l; j --)
 {
   if (s[i][j] != '.')
     lst = s[i][j];
   s[i][j] = lst;
 }
    }
  for (int j = l; j < r; j ++)
    {
      char lst = '.';
      for (int i = u; i < d; i ++)
 {
   if (s[i][j] != '.')
     lst = s[i][j];
   s[i][j] = lst;
 }
      for (int i = d - 1; i >= u; i --)
 {
   if (s[i][j] != '.')
     lst = s[i][j];
   s[i][j] = lst;
 }
    }
}
 int main()
{
  mrk[0] = true;
    ios::sync_with_stdio(0); cin.tie(0);
   cin >> n >> m;
   for (int i = 0; i < n; i ++)
    {
      cin >> s[i];
      t[i] = s[i];
      for (int j = 0; j < m; j ++)
 if (s[i][j] != '.')
   {
     int x = s[i][j] - 'A' + 1;
     mrk[x] = true;
     I[x] = i;
     J[x] = j;
   }
    }
   for (int a = 0; a <= 26; a ++)
    for (int b = 0; b <= 26; b ++)
      for (int c = 0; c <= 26; c ++)
 for (int d = 0; d <= 26; d ++)
   {
     if (a == 1 or b == 1 or c == 1 or d == 1)
       continue;
      if (!mrk[a] or !mrk[b] or !mrk[c] or !mrk[d])
       continue;
      int L = a ? J[a] + 1 : 0;
     int R = b ? J[b]     : m;
     int U = c ? I[c] + 1 : 0;
     int D = d ? I[d]     : n;
     int S = (R - L) * (D - U);
      if (L >= R or U >= D)
       continue;
      if (a and (I[a] < U or D <= I[a]))
       continue;
     if (b and (I[b] < U or D <= I[b]))
       continue;
     if (c and (J[c] < L or R <= J[c]))
       continue;
     if (d and (J[d] < L or R <= J[d]))
       continue;
          if (I[1] < U or D <= I[1] or J[1] < L or R <= J[1])
       continue;
          {
       bool ok = true;
       for (int x = 2; x <= 26; x ++)
  if (mrk[x] and L <= J[x] and J[x] < R and U <= I[x] and I[x] < D)
    {
      ok = false;
      break;
    }
       if (!ok)
  continue;
     }
         if (S > ss)
       {
  ss = S;
  ll = L, rr = R;
  uu = U, dd = D;
       }
   }
   for (int i = uu; i < dd; i ++)
    for (int j = ll; j < rr; j ++)
      if (s[i][j] == '.')
 s[i][j] = 'A';
   see(0, 0, uu, m);
  see(uu, 0, dd, ll);
  see(uu, rr, dd, m);
  see(dd, 0, n, m);
   for (int i = 0; i < n; i ++)
    for (int j = 0; j < m; j ++)
      if (t[i][j] == '.')
 s[i][j] = hmm(s[i][j]);
    for (int i = 0; i < n; i ++)
    cout << s[i] << "\n";
    return 0;
}
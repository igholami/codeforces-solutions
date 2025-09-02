#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e3 + 7;
 ll fen[N][N];
int r[N][N], c[N][N], w[N][N];
int prv[N], now[N];
int l[N];
char ch[10];
 void add(int i, int p, int val)
{
 for (p++; p < N; p += p & -p)
  fen[i][p] += val;
}
ll get(int i, int p, ll res = 0)
{
 for (; p; p -= p & -p)
  res += fen[i][p];
 return res;
}
 int main()
{
 int n, m, k;
 scanf("%d %d %d", &n, &m, &k);
 for (int i=0; i<k; i++)
 {
  scanf("%d", l + i);
  for (int j=0; j<l[i]; j++)
  {
   scanf("%d %d %d", r[i] + j, c[i] + j, w[i] + j);
   r[i][j]--, c[i][j]--;
   add(r[i][j], c[i][j], w[i][j]);
  }
  prv[i] = now[i] = 1;
 }
 int q;
 scanf("%d", &q);
 while (q--)
 {
  scanf("%s", ch);
  if (ch[0] == 'A')
  {
   int x, y, X, Y; scanf("%d %d %d %d", &x, &y, &X, &Y);
   for (int i=0; i<k; i++)
    if (prv[i] != now[i])
    {
     for (int j=0; j<l[i]; j++)
      add(r[i][j], c[i][j], w[i][j] * (now[i] - prv[i]));
     prv[i] = now[i];
    }
   x--, y--;
   ll res = 0;
   for (int i=x; i<X; i++)
    res += get(i, Y) - get(i, y);
   printf("%I64d\n", res);
  }
  else
  {
   int ind; scanf("%d", &ind);
   ind--;
   now[ind] ^= 1;
  }
 }
 return 0;
}
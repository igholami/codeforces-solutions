#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
 bool mark[N];
ll a[N];
ll k, n;
ll num[2][N];
  int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> k;
 n++;
  for (int i=0; i<n; i++)
 {
  string s;
  cin >> s;
  if (s[0] != '?')
  {
   mark[i] = 1;
   a[i] = atoi(s.c_str());
  }
 }
  int cnt = 0;
 for (int i=0; i<n; i++)
  if (!mark[i])
   cnt++;
  if (k == 0)
 {
  if ((mark[0] && a[0] == 0) || (!mark[0] && (n - cnt) % 2 == 1))
   cout << "Yes\n";
  else
   cout << "No\n";
  return 0;
 }
  int big = 0;
  for (int i=0; i<n; i++)
  if (mark[i] && a[i] != 0)
  {
   bool neg = a[i] < 0;
   if (k < 0 && (i & 1))
    neg ^= 1;
   num[neg][i] += abs(a[i]);
  }
  for (int x=0; x<2; x++)
  for (int i=0; i+1<N; i++)
  {
   num[x][i+1] += num[x][i] / abs(k);
   num[x][i] %= abs(k);
  }
  for (int i=N-1; i>=0; i--)
  if (num[0][i] > num[1][i])
  {
   big = 1;
   break;
  }
  else if (num[0][i] < num[1][i])
  {
   big = -1;
   break;
  }
   if (big == 0 && cnt == 0)
 {
  cout << "Yes\n";
  return 0;
 }
 if (cnt && n % 2 == 0)
  cout << "Yes\n";
 else
  cout << "No\n";
 return 0;
}
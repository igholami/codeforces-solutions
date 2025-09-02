#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 30;
const int M = 1e5 + 7;
int cnt[N];
int g[] = {0, 1, 2, 1, 4, 3, 2, 1, 5, 6, 2, 1, 8, 7, 5, 9, 8, 7, 3, 4, 7, 4, 2, 1, 10, 9, 3, 6, 11, 12};
bool mark[M];
int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 cnt[1] = n;
 for (int i=2; i*i<=n; i++)
  if (!mark[i])
  {
   int c = 0;
   for (ll j=i; j<=n; j*=i)
   {
    cnt[1]--, c++;
    if (j < M)
     mark[j] = 1;
   }
   cnt[c]++;
  }
 int ans = 0;
 for (int i=0; i<N; i++)
  ans ^= (cnt[i] % 2) * g[i];
 cout << (ans == 0 ? "Petya" : "Vasya") << "\n";
 return 0;
}
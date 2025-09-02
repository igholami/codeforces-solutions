#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
 int need[N];
vector<pair<int, int> > p[N];
int a[N];
 int main()
{
 ios::sync_with_stdio(false);
  for (int i=2; i<N; i++)
  if (p[i].empty())
   for (int j=i; j<N; j+=i)
   {
    int x = j, cnt = 0;
    while (x % i == 0)
     x  /= i, cnt++;
    p[j].push_back({i, cnt});
   }
 int n, k;
 scanf("%d %d", &n, &k);
 for (int i=0; i<n; i++)
 {
  int x;
  scanf("%d", &x);
  for (auto t : p[x])
   need[t.first] = max(need[t.first], t.second);
 }
 for (auto x : p[k])
  if (need[x.first] < x.second)
  {
   printf("No\n");
   return 0;
  }
 printf("Yes\n");
 return 0;
}
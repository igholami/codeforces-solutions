#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 3e5 + 7;
pair<int, int> p[N];
ll sum[N];
 int main()
{
 int n;
 scanf("%d", &n);
 for (int i=0; i<n; i++)
 {
  scanf("%d", &p[i].first);
  p[i].second = i;
 }
 sort(p, p+n);
 int k;
 scanf("%d", &k);
 for (int i=0; i<n; i++)
  sum[i+1] = sum[i] + p[i].first;
 ull dis = 0;
 for (int i=0; i<k; i++)
  dis += 1LL * p[i].first * i - sum[i];
 ull ans = dis;
 int st = 0;
 for (int i=k; i<n; i++)
 {
  dis -= sum[i] - sum[i-k+1] - 1LL * p[i-k].first * (k-1);
  dis += 1LL * p[i].first * (k-1) - (sum[i] - sum[i - k + 1]);
  if (dis < ans)
  {
   ans = dis;
   st = i-k+1;
  }
 }
 for (int i=0; i<k; i++)
  printf("%d ", p[st + i].second + 1);
 printf("\n");
 return 0;   
}
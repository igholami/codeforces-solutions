#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll INF = 1e17 + 7;
const int N = 7;
const int M = 1e4 + 7;
 int n;
int a[N];
int cnt;
int sum;
 void solve(int v)
{
     if (v == 0)
     {
          for (int i=0; i<n; i++)
               for (int j= i+1; j < n; j++)
                    if (a[i] > a[j])
                         sum++;
          cnt++;
          return;
     }
      for (int i=0; i<n; i++)
          for (int j=i+1; j<=n; j++)
          {
               reverse(a+i, a+j);
               solve(v - 1);
               reverse(a+i, a+j);
          }
}
  int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      int k;
     cin >> n >> k;
      for (int i=0; i<n; i++)
          cin >> a[i];
      solve(k);
      cout.precision(15);
     cout << fixed << ld(sum) / ld(cnt) << "\n";
          return 0;
}
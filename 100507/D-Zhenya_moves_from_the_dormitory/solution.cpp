#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 const int INF = 1e9 + 9;
const int MOD = 1e9 + 7;
const int N = 1e5 + 7;
 #define X first
#define Y second;
 int n, m;
int a, t1, t2;
int p[N], x[N];
int t[N], y[N], pr[N];
int tt[N];
 int ans1 = -1, ans2 = -1, best = -1;
 int main()
{
 ios::sync_with_stdio(false);
  cin >> a >> tt[1] >> tt[2];
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> p[i] >> x[i];
 cin >> m; 
 for (int i=0; i<m; i++)
  cin >> t[i] >> pr[i] >> y[i];
 for (int i=0; i<m; i++)
 {
  if (pr[i] <= a && tt[t[i]] + y[i] > best)
  {
   best = tt[t[i]] + y[i];
   ans1 = i;
   ans2 = -1;
  }
  if (t[i] == 2)
   for (int j=0; j<n; j++)
    if (pr[i] <= 2*a && pr[i] <= 2*p[j] && y[i] + x[j] > best)
    {
     best = y[i] + x[j];
     ans1 = i;
     ans2 = j;
    }
 }
  if (ans1 == -1)
  cout << "Forget about apartments. Live in the dormitory.\n";
 else if (ans2 == -1)
  cout << "You should rent the apartment #" << ans1+1<< " alone.\n";
 else
  cout << "You should rent the apartment #" << ans1+1 << " with the friend #" << ans2+1<< ".\n";
 return 0;
}
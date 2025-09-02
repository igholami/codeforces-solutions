#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll MOD = 1e9 + 7;
const int N = 1e6 + 7;
 deque<int> q;
int a[N];
bool mark[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int n;
     cin >> n;
      for (int i=0; i<n; i++)
     {
          char t;
          cin >> t;
          cin >> a[i];
          a[i] *= ((t == '-') ? -1 : 1);
          q.push_back(a[i]);
     }
      for (int i=0; i<n; i++)
          if (a[i] < 0)
          {
               bool flag = 1;
               for (int j=0; j<i; j++)
                    if (a[j] == -a[i])
                         flag = 0;
               if (flag)
                    q.push_front(-a[i]);
          }
      int in = 0, ans = 0;
      for (int i=0; i<int(q.size()); i++)
     {
          //cout << q[i] << "\n";
          if (q[i] > 0)
               mark[q[i]] = 1, in++;
          else
               mark[-q[i]] = 0, in--; 
          ans = max(ans, in);
     }    
      cout << ans << "\n";
      return 0;
}
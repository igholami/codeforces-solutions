#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll INF = 1e17 + 7;
const int N = 2e5 + 7;
 deque<int> q;
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      ll n, m;
     cin >> n >> m;
      q.push_back(n);
      m--;
     for (int i=n-1; i>=1; i--)
     {
          if (m & 1)
               q.push_back(i);
          else
               q.push_front(i);
          m >>= 1;
     }
      for (int i=0; i<n; i++)
          cout << q[i] << " ";
     cout << "\n";
     return 0;
}
#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
const ll MOD = 100 + 7;
 string s[N];
vector<int> adj[N];
queue<int> q;
int d[N];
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
          cin >> s[i];
          for (int j=0; j<n; j++)
               if (s[i][j] == '1')
                    d[j]++;
     }
      for (int i=0; i<n; i++)
          cin >> a[i];
      for (int i=0; i<n; i++)
          if (a[i] == d[i])
               q.push(i);
      while (!q.empty())
     {
          int v = q.front();
          q.pop();
           if (a[v] != d[v])
               continue;
           d[v]--;
          mark[v] = 1;
           for (int i=0; i<n; i++)
               if (s[v][i] == '1')
               {
                    d[i]--;
                    if (d[i] == a[i])
                         q.push(i);
               }
     }
      int cnt = 0;
     for (int i=0; i<n; i++)
          if (!mark[i])
               cnt++;
      cout << cnt << "\n";
      for (int i=0; i<n; i++)
          if (!mark[i])
               cout << i+1 << " ";
      return 0;
}
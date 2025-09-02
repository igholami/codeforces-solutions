#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll MOD = 1e9 + 7;
const int N = 1e6 + 7;
 int par[N];
int sz[N];
set<int> st;
set<int> :: iterator it;
 int root(int v)
{
     if (par[v] == v)
          return v;
     return par[v] = root(par[v]);
}
 void merge(int v, int u)
{
     v = root(v);
     u = root(u);
      if (v == u)
          return;
      if (sz[u] > sz[v])
          swap(u, v);
      par[u] = v;
     sz[v] += sz[u];
}
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int n, q;
     cin >> n >> q;
      for (int i=0; i<n; i++)
          par[i] = i, sz[i] = 1, st.insert(i);
      while (q--)
     {
          int t, x, y;
          cin >> t >> x >> y;
          x--, y--;
           if (t == 1)
               merge(x, y);
          else if (t == 2)
          {
               while (st.upper_bound(x) != st.end() && *st.upper_bound(x) <= y)
               {
                    it = st.upper_bound(x);
                    merge(*it, x);
                    st.erase(it);
               }
          }
          else
          {
               x = root(x);
               y = root(y);
               if (x == y)         
                    cout << "YES\n";
               else
                    cout << "NO\n";
          }
     }
     return 0;
}
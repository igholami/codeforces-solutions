//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 200200;
 int n, k;
 int x[maxn];
 vector<int> p[maxn];
 bool vis[maxn];
 bool mark[maxn];
 int g[maxn];
 int r[maxn];
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n >> k;
   for (int i = 0; i < n; i ++)
    {
      cin >> x[i];
      p[x[i]].push_back(i);
      r[x[i]] = i; 
    }
   r[k + 1] = n;
  for (int i = k; i --; )
    r[i] = min(r[i], r[i + 1]);
   for (int i = n, ptr = k + 1; i --; )
    {
      g[i] = ptr;
       vis[x[i]] = true;
      while (vis[ptr - 1])
 ptr --;
    }
   set<int> s;
  s.insert(-1);
    for (int i = 1; i <= k; i ++)
    {
      vector<int> &q = p[i];
      auto it = s.upper_bound(r[i + 1]);
      it --;
      int mx = *it;
       while (q.size() > 1 and q[q.size() - 2] > mx)
 q.pop_back();
            mark[q.back()] = true;
      s.insert(q.back());
    }
   for (int i = 0; i < n; i ++)
    if (mark[i])
      cout << x[i] << " ";
  cout << endl;
   return 0;
}
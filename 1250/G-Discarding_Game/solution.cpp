//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define int long long
#define pii pair<int, int>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int inf = 1e9 + 7;
const int maxn = 200100;
 int n, k;
 int a[maxn], b[maxn];
 int dp[maxn], pr[maxn];
 set<pii> sr[maxn], st;
 vector<int> q;
 int ans, pns;
 void reset()
{
  st.clear();
  for (int i = 0; i <= n + 1; i ++)
    sr[i].clear();
  q.resize(0);
}
 void solve()
{
  cin >> n >> k;
  for (int i = 0, p = 0; i < n; i ++)
    {
      cin >> a[i];
      p += a[i];
      a[i] = p;
    }
  for (int i = 0, p = 0; i < n; i ++)
    {
      cin >> b[i];
      p += b[i];
      b[i] = p;
    }
    ans = inf;
  pns = -1;
   {
    st.insert({0, -1});
    int i = lower_bound(a, a + n, k) - a;
    int j = lower_bound(b, b + n, k) - b;
    if (j < i)
      {
 ans = 0;
 pns = -1;
      }
    sr[min(i, j)].insert({0, -1});
  }
      for (int i = 0; i < n; i ++)
    {
      for (pii r: sr[i])
 st.erase(r);
            if (st.empty())
 break;
            dp[i] = st.begin() -> first + 1;
      pr[i] = st.begin() -> second;
       st.insert({dp[i], i});
       int A = a[i], B = b[i];
      int tmp = min(A, B);
      A -= tmp, B -= tmp;
            int x = lower_bound(a, a + n, k + a[i] - A) - a;
      int y = lower_bound(b, b + n, k + b[i] - B) - b;
       assert(i < x and i < y);
       if (y < x and dp[i] < ans)
 {
   ans = dp[i];
   pns = i;
 }
      sr[min(x, y)].insert({dp[i], i});
    }
   if (ans == inf)
    {
      cout << -1 << "\n";
      reset();
      return;
    }
    while (pns != -1)
    {
      q.push_back(pns);
      pns = pr[pns];
    }
   cout << ans << "\n";
  for (int x: q)
    cout << x + 1 << " ";
  cout << "\n";
   reset();
}
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   int t;
  cin >> t;
  while (t --)
    solve();
    return 0;
}
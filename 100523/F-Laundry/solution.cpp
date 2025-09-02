#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
 multiset<int> st;
int a[N];
 inline bool doJob(int x)
{
 auto it = st.lower_bound(x);
 if (it != st.end())
 {
  st.erase(it);
  return true;
 }
 return false;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<m; i++)
 {
  int x; cin >> x;
  st.insert(x);
 }
 sort(a, a+n);
 reverse(a, a+n);
 for (int i=0; i<n; i++)
 {
  if (!doJob(a[i] * 5) && (!doJob(a[i] * 3) || !doJob(a[i] * 2)))
  {
   cout << "NIE\n";
   return 0;
  }
 }
 cout << m - st.size() << "\n";
 return 0;
}
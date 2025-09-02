#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 7;
 set<pair<int, int> > st;
int cnt[N];
int ans[N];
int t[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> t[i];
  t[i]--;
 }
 for (int i=0; i<n; i++)
 {
  st.clear();
  memset(cnt, 0, sizeof cnt);
  int mx = 0;
  for (int j=i; j<n; j++)
  {
   cnt[t[j]]++;
   if (cnt[mx] < cnt[t[j]] || (cnt[mx] == cnt[t[j]] && mx > t[j]))
    mx = t[j];
   ans[mx]++;
  }
 }
 for (int i=0; i<n; i++)
  cout << ans[i] << " ";
 cout << "\n";
 return 0;
}
#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 vector<int> ans;
bool mark[N];
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n;
 cin >> n;
  for (int i=2; i<=n; i++)
  if (!mark[i])
  {
   for (int j=2*i; j<=n; j+=i)
    mark[j] = 1;
   for (int j=i; j<=n; j*=i)
    ans.push_back(j);
  }
  cout << ans.size() << "\n";
 for (int i=0; i<ans.size(); i++)
  cout << ans[i] << " ";
 cout << "\n";
  return 0;
}
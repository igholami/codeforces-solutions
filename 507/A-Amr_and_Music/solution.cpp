#include <iostream>
#include <algorithm>
#include <vector>
 using namespace std;
 typedef long long ll;
 const ll N = 1e2+10;
 pair<int, int> a[N];
vector<int> ans;
 int main()
{
  ios::sync_with_stdio(false);
  int n, k;
  cin >> n >> k;
   for (int i=0; i<n; i++)
  {
    cin >> a[i].first;
    a[i].second = i+1;
  }
   sort(a, a+n);
     for (int i=0; i<n; i++)
    if (a[i].first <= k)
    {
      ans.push_back(a[i].second);
      k-=a[i].first;
    }
   cout << ans.size() << "\n";
   for (int i=0; i<ans.size(); i++)
    cout << ans[i] << " ";
    return 0;
}
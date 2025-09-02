#include <iostream>
#include <iomanip>
#include <cmath>
#include <set>
#include <queue>
#include <cstring>
#include <algorithm>
#include <stack>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 #define mp make_pair
 const ll N = 2e5;
const ll M = 20;
const ll SQRT = 350;
const ll INF = 1e16;
const ll MOD = 1e9+7;
 vector<int> v;
vector< pair<int,int> > ans;
 int main()
{
 ios_base::sync_with_stdio(0);
 cin.tie(0);
  int n;
 cin >> n;
 for (int i = 0; i<2*n; i++)
 {
  string t;
  int a;
  cin >> t >> a;
  if (t[0]=='i')
  {
   if (!v.empty())
    ans.push_back(mp(v[v.size()-1],a));
   v.push_back(a);
  }
  else
  {
   v.pop_back();
  }
 }
 for (int i = 0; i<n-1; i++)
  cout << ans[i].first << ' ' << ans[i].second << endl;
 return 0;
}
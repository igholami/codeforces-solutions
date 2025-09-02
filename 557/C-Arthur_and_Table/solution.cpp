#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll MOD = 1e9 + 7;
const int N = 1e5 + 7;
const int M = 2e3 + 7;
 vector<int> cnt[N];
int sum[N];
 int l[N], d[N];
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
  cin >> l[i];
 for (int i=0; i<n; i++)
  cin >> d[i];
  for (int i=0; i<n; i++)
 {
  cnt[l[i]].push_back(d[i]);
  sum[d[i]]++;
 }
  int ans = 1e9;
  int last = 0;
  for (int i=N-1; i>=0; i--)
  if (!cnt[i].empty())
  {
   for (int j=0; j<cnt[i].size(); j++)
    sum[cnt[i][j]]--;
    int o = n - 2 * cnt[i].size() + 1;
   int pos = 0;
   int price = last;
   while (o > 0)
   {
    int num = min(sum[pos], o);
    price += num * pos;
    o -= num;
    pos++;
   }
   //cout <<last << " " <<  i << " " << price << "\n";
    ans = min(ans, price);
   for (int j=0; j<cnt[i].size(); j++)
   {
    last += cnt[i][j];
    n--;
   }
  }
  cout << ans;
  return 0;
}
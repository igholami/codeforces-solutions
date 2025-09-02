#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
 using namespace std;
 typedef long long ll;
 const int N = 1e6 + 100;
 int cnt[N];
int cnt2[N];
vector<ll>  v;
 int main()
{
 ios :: sync_with_stdio(false);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  cnt[t]++;
 }
  ll ans = 0;
  for (int i=N-1; i>=1; i--)
 {
  if (cnt2[i] && cnt[i])
  {
   cnt[i]--;
   v.push_back(i);
  }
   for (int j=0; j<cnt[i]/2; j++)
   v.push_back(i);
  cnt[i] %= 2;
  cnt2[i-1] += cnt[i];
 }
   for (int i=0; i+1<v.size(); i+=2)
 {
  ans += v[i] * v[i+1];
 }
  cout << ans;
 }
#include <iostream>
#include <algorithm>
#include <set>
#include <vector>
#include <cmath>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 10;
 int a[N];
 int main()
{ 
 int n;
 cin >> n;
  for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  a[t]++;
 }
  ll ans = 0;
 for (int i=0; i<N; i++)
  if (a[i] > 0)
  {
   ans += a[i] - 1;
   a[i+1] += a[i]-1;
   a[i] -= a[i]-1;
  }
  cout << ans;
  cout << "\n";
 return 0;
}
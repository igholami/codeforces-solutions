#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstring>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 100;
 int a[N];
 int main()
{
 int n, x;
 cin >> n >> x;
 int pos = 0, ans = 0;
 for (int i=0; i<n; i++)
 {
  int l, r;
  cin >> l >> r;
  l--;
  pos += (l-pos) / x * x;
  ans += r - pos;
  pos = r;
 }
 cout << ans;
}
#include <iostream>
#include <iomanip>
#include <cmath>
#include <set>
#include <queue>
#include <cstring>
#include <algorithm>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 #define mp make_pair
 const ll N = 2e5;
const ll M = 20;
const ll SQRT = 350;
const ll INF = 1e16;
const ll MOD = 1e9+7;
 int main()
{
 ios_base::sync_with_stdio(0);
 cin.tie(0);
  int n,q;
 cin >> n >> q;
 n++;
 for (int i = 0; i<q; i++)
 {
  int l,r;
  cin >> l >> r;
  int h = n%(l+r);
  if (h==0)
   cout << n/(l+r)*2-1;
  else if (h<=l)
   cout << n/(l+r)*2+1-1;
  else
   cout << n/(l+r)*2+2-1;
  cout << ' ';
 }
  return 0;
}
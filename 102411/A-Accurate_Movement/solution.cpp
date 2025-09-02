//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
typedef long double LD;
typedef pair<int, int> pii;
typedef pair<LL, LL> pll;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define smin(x, y) (x) = min((x), (y))
#define smax(x, y) (x) = max((x), (y))
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 int a, b, n;
 cin >> a >> b >> n;
 int rema = n - a;
 int remb = n - b;
 int move = b - a;
 cout << (rema + move - 1) / move + (remb + move - 1) / move << '\n';
 return 0;
}
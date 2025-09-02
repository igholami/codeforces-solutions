#include <iostream>
#include <cmath>
 using namespace std;
 #define int long long
 #define __sz(x) ((int)(x).size())
typedef long long LL;
typedef long double LD;
 const LD PI = 3.14159265358;
 main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 int n, R, r;
 cin >> n >> R >> r;
 LD zav = PI / n;
 LD h = sin(zav) * r;
 cout.precision(6);
 cout << fixed;
 cout << h * R * n << "\n";
 return 0;
}
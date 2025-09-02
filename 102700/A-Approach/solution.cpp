//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
typedef long double LD;
typedef pair<int, int> pii;
typedef pair<LL, LL> pll;
 typedef complex<LD> point;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define smin(x, y) (x) = min((x), (y))
#define smax(x, y) (x) = max((x), (y))
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
 #define x real()
#define y imag()
 LD dot(point a, point b) {
    return a.x * b.x + a.y * b.y;
}
 point read() {
    LD a, b;
    cin >> a >> b;
    return point(a, b);
}
 void print(point A) {
    cerr << "(" << A.x << ',' << A.y << ")" << endl;
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
    point A = read(),
          B = read(),
          C = read(),
          D = read();
    if (fabs(B - A) < fabs(D - C))
        swap(A, C), swap(B, D);
    LD lab = fabs(B - A);
    LD lcd = fabs(D - C);
    point AB1 = (B - A) / lab;
    point CD1 = (D - C) / lcd;
    point M = A + lcd * AB1;
    LD lmb = lab - lcd;
    print(A), print(B), print(C), print(D);
    LD ans = min({fabs(A - C), fabs(D - M), fabs(D - B)});
     LD dotBMD = dot(B - M, D - M);
    LD lmb2 = dot(B - M, B - M);
    if (dotBMD <= 0)
        smin(ans, fabs(D - M));
    else if (dotBMD >= lmb2)
        smin(ans, fabs(D - B));
    else
        smin(ans, fabs(D - (M + (B - M) * (dotBMD / lmb2))));
        LD lo = 0,
       hi = 1;
    for (int _ = 0; _ < 1000; _++) {
        LD midl = (lo + lo + hi) / 3;
        LD midr = (lo + hi + hi) / 3;
         point P1 = A + AB1 * (lcd * midl);
        point P2 = C + CD1 * (lcd * midl);
        LD disl = fabs(P1 - P2);
         P1 = A + AB1 * (lcd * midr);
        P2 = C + CD1 * (lcd * midr);
        LD disr = fabs(P1 - P2);
         if (disl >= disr)
            lo = midl;
        else
            hi = midr;
    }
    point P1 = A + AB1 * (lcd * lo);
    point P2 = C + CD1 * (lcd * lo);
    LD dis = fabs(P1 - P2);
    smin(ans, dis);
    cout << setprecision(12) << fixed << ans << endl;
 return 0;
}
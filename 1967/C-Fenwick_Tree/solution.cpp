#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <cmath>
#include <iomanip>
#include <bitset>
#include <unordered_map>
#include <unordered_set>
  using namespace std;
 #define int long long
const int N = 19;
const int S = 2e5 + 7;
const int MOD = 998244353;
int matrix[N][N];
int a[S], ans[S];
int cnt[S];
 // matrix multiplication with MOD
void multiply (int a[N][N], int b[N][N], int n) {
    int res[N][N];
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            res[i][j] = 0;
            for (int k=0; k<n; k++) {
                res[i][j] = (res[i][j] + a[i][k] * b[k][j]) % MOD;
            }
        }
    }
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            a[i][j] = res[i][j];
        }
    }
}
 // matrix power with MOD
void power (int a[N][N], int n, int p) {
    int res[N][N];
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            res[i][j] = (i == j);
        }
    }
    while (p) {
        if (p % 2) {
            multiply(res, a, n);
            p--;
        }
        else {
            multiply(a, a, n);
            p /= 2;
        }
    }
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            a[i][j] = res[i][j];
        }
    }
}
  void solve () {
    int n, k;
    cin >> n >> k;
    int N = 64 - __builtin_clzll(n);
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (j <= i)
                matrix[i][j] = 1;
            else
                matrix[i][j] = 0;
    power(matrix, N, k);
//    for (int i=0; i<4; i++) {
//        for (int j = 0; j < 4; j++) {
//            cout << matrix[i][j] << " ";
//        }
//        cout << "\n";
//    }
    for (int i=1; i<=n; i++) {
        cin >> a[i];
        cnt[i] = 0;
    }
    for (int i=1; i<=n; i++) {
        ans[i] = a[i];
        for (int j=i; j>i - (i & -i); j--) {
            if (cnt[j] == 0)
                continue;
            ans[i] = (ans[i] - ans[j] * matrix[cnt[j]][0] % MOD + MOD) % MOD;
        }
//        for (int j=1; j<=n; j++)
//            if (j <= i && j > (i - (i & -i)))
//                cout << matrix[cnt[j]-1][0] << " ";
//        else
//            cout << "0 ";
//        cout << "=====\n";
        for (int j=i; j>i - (i & -i); j--) {
            cnt[j]++;
        }
//        for (int i=1; i<=n; i++)
//            cout << cnt[i] << " ";
//        cout << "---\n";
    }
    for (int i=1; i<=n; i++)
        cout << ans[i] << " ";
    cout << "\n";
 }
 int32_t main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
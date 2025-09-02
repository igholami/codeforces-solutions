//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define int long long
#define ld long double
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 1024;
 int n, k;
 ld p[maxn];
ld ans;
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   cin >> n >> k;
   if (k != 1)
    {
      p[0] = 1;
      p[1] = 1.0 / k;
            for (int i = 1; i <= min(n, 1000ll); i ++)
 {
   p[i] = p[i - 1] * p[1];
   ans += (n - i + 1) * p[i / 2];
 }
    }
  else
    {
      ans = n * (n + 1) / 2;
    }
    cout << setprecision(10) << fixed << ans << endl;
    return 0;
}
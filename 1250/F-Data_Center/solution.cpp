//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define int long long
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   int n;
   cin >> n;
   int ans = n + 1;
    for (int i = 1; i < n; i ++)
    if (n % i == 0)
      ans = min(ans, i + (n / i));
   cout << ans  * 2 << endl;
    return 0;
}
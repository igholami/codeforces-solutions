//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 int32_t main()
{
  ios::sync_with_stdio(0); cin.tie(0);
   int n;
  cin >> n;
   for (int i = 0; i < n; i ++)
    {
      int g, s;
      cin >> g >> s;
      cout << "Team #" << i + 1 << "\n";
      cout << "Games: " << g << "\n";
      cout << "Points: " << s << "\n";
      cout << "Possible records:" << "\n";
      for (int w = min(s / 3, g); w >= 0; w --)
 {
   int t = s - w * 3;
   int l = g - t - w;
   if (t >= 0 and l >= 0)
     cout << w << "-" << t << "-" << l << "\n";
 }
      cout << "\n";
    }
    return 0;
}
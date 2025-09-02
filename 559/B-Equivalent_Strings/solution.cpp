#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 5e3 + 7;
const ll MOD = 1e9 + 7;
 string s, t;
 void solve(int l, int r, string &s)
{
     if ((r - l) & 1)
          return;
      ll mid = (l + r) / 2;
      solve(l, mid, s);
     solve(mid, r, s);
      bool flag = 0;
      for (int i=l, j=mid; i<mid && j<r; i++, j++)
          if (s[i] > s[j])
               flag = 1;
          else
          if (s[i] < s[j])
               break;
      if (flag)
          for (int i=l, j=mid; i<mid && j<r; i++, j++)
               swap(s[i], s[j]);
}
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      cin >> s >> t;
     int n = s.length();
      solve(0, n, s);
     solve(0, n, t);
      for (int i=0; i<n; i++)
          if (s[i] != t[i])
          {
               cout << "NO\n";
               return 0;
          }
      cout << "YES\n";
     return 0;
}
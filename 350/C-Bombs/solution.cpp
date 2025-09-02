#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const int N = 1e6 + 7;
 int a[N], b[N];
char ch[N];
pair<int, int> t[N];
 bool comp(pair<int, int> a, pair<int, int> b)
{
     a = make_pair(abs(a.first), abs(a.second));
     b = make_pair(abs(b.first), abs(b.second));
     return a < b;
}
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      int n;
     cin >> n;
      for (int i=0; i<n; i++)
     {
          int r, c;
          cin >> c >> r;
          t[i] = make_pair(r, c);
     }
      sort(t, t+n, comp);
      int cnt = 0;
     for (int i=0; i<n; i++)
     {
          int r=t[i].first, c=t[i].second;
           if (r != 0)
               a[cnt] = 1, b[cnt] = abs(r), ch[cnt++] = (r > 0 ? 'U' : 'D');
          if (c != 0)
               a[cnt] = 1, b[cnt] = abs(c), ch[cnt++] = (c > 0 ? 'R' : 'L');
           a[cnt] = 2, b[cnt++] = -1;
           if (r != 0)
               a[cnt] = 1, b[cnt] = abs(r), ch[cnt++] = (r > 0 ? 'D' : 'U');
          if (c != 0)
               a[cnt] = 1, b[cnt] = abs(c), ch[cnt++] = (c > 0 ? 'L' : 'R');
           a[cnt] = 3, b[cnt++] = -1;
     }
      cout << cnt << "\n";
      for (int i=0; i<cnt; i++)
     {
          cout << a[i] << " ";
          if (b[i] != -1)
               cout << b[i] << " " << ch[i] << " ";
          cout << "\n";
     }
  }
  ;
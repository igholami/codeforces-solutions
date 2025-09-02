#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
 using namespace std;
 typedef long long ll;
 const int N = 110;
 int a[N];
 map<int, int> t[N];
  bool prime(int a)
{
    if (a == 0 || a == 1)
        return 0;
     for (int i=2; i*i <= a; i++)
        if (a % i == 0)
            return 0;
    return 1;
}
 int GCD(int a, int b)
{
    return (b==0) ? a : GCD(b, a%b);
}
 int main()
{
    ios::sync_with_stdio();
     int n, m;
    cin >> n >> m;
     for (int i=0; i<n; i++)
        cin >> a[i];
     for (int k=0; k<m; k++)
    {
         int x, y;
        cin >> x >> y;
         --x, --y;
         int B = min(a[x], a[y]);
        int A = max(a[x], a[y]);
        int gcd = GCD(A, B);
         for (int j=2; j*j<=gcd; j++)
            if (gcd % j == 0)
            {
                if (prime(j))
                {
                    int x = gcd;
                    int c = 0;
                    while (x % j == 0)
                        c ++, x /= j;
                    t[x][j] = max(t[x][j], c);
                    t[y][j] = max(t[y][j], c);
                }
                if (gcd/j != j && prime(gcd/j))
                {
                    int x = gcd;
                    int o = gcd / j;
                    int c = 0;
                    while (x % o == 0)
                        c ++, x /= o;
                    t[x][o] = max(t[x][o], c);
                    t[y][o] = max(t[y][o], c);
                 }
            }
     }
     ll ans = 0;
    for (int i=0; i<n; i+=2)
    {
        map<int, int> :: iterator it;
        for (it = t[i].begin(); it != t[i].end(); it ++)
            ans += it -> second;
    }
     cout << ans;
     return 0;
}
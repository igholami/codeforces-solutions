#include <iostream>
#include <cmath>
#include <algorithm>
#include <cstring>
 using namespace std;
 typedef long long ll;
 const int N = 1001;
const int M = 2e6;
 int a[M], n, t, r, ans = 0;
bool x[M];
 int main()
{
    ios::sync_with_stdio(false);
     cin >> n >> t >> r;
     for (int i=0; i<n; i++)
    {
        int w;
        cin >> w;
        w += 1e5;
        for (int j=1; j<=t && a[w] < r; j++)
            if (!x[w-j])
            {
                ans++;
                x[w-j] = 1;
                for (int k=1; k<=t; k++)
                    a[w-j+k]++;
            }
        if (a[w] < r)
        {
            cout << -1;
            return 0;
        }
    }
     cout << ans;
}
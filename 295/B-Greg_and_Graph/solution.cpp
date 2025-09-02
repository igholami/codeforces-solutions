#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N = 505;
 ll n, d[N][N], x[N];
bool mark[N];
ll ans[N];
 int main()
{
    cin >> n;
     for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            cin >> d[i][j];
     for (int i=0; i<n; i++)
    {
        cin >> x[i];
        x[i]--;
    }
     reverse(x, x+n);
     for (int k=0; k<n; k++)
    {
        ll sum = 0;
        mark[x[k]] = 1;
        for (int i=0; i<n; i++)
            for (int j=0; j<n; j++)
            {
                d[i][j] = min(d[i][j], d[i][x[k]] + d[x[k]][j]);
                if (mark[i] && mark[j])
                    sum += d[i][j];
            }
        ans[k] = sum;
    }
     for (int i=n-1; i>=0; i--)
        cout << ans[i] << " ";
    cout << "\n";
    return 0;
}
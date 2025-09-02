#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N = 1001;
 bool a[N][N];
 int main()
{
    ios::sync_with_stdio(false);
     int n, m, k;
    cin >> n >> m >> k;
     for (int i=0; i<k; i++)
    {
        int x, y;
        cin >> x >> y;
        bool flag = 0;
        if (a[x-1][y] && a[x][y-1] && a[x-1][y-1])
            flag = 1;
        if (a[x-1][y] && a[x][y+1] && a[x-1][y+1])
            flag = 1;
        if (a[x+1][y] && a[x][y-1] && a[x+1][y-1])
            flag = 1;
        if (a[x+1][y] && a[x][y+1] && a[x+1][y+1])
            flag = 1;
        if (flag)
        {
            cout << i+1;
            return 0;
        }
        a[x][y] = 1;
    }
     cout << 0;
    return 0;
 }
#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
 using namespace std;
 typedef long long ll;
 const int N = 2e5 + 100;
const int M = 1e5 + 50;
 int n, m, k;
 vector<int> cl[M];
 bool valid(int x)
{
    --x;
    for (int i=0; i<m; i++)
    {
        for (int j=0; j+x<cl[i].size(); j++)
        {
            int cnt = cl[i][j+x] - cl[i][j] + 1;
            if (cnt - x - 1 <= k)
                return 1;
        }
    }
    return 0;
}
 int main()
{
     cin >> n >> m >> k;
     for (int i=0; i<n; i++)
    {
        int t;
        cin >> t;
        --t;
        cl[t].push_back(i);
    }
     /*for (int i=0; i<m; i++)
    {
        for (int j=0; j<cl[i].size(); j++)
            cout << cl[i][j] << " ";
        cout << "\n";
    }*/
     int l = 0, r = 2e5 + 100;
     while (r - l > 1)
    {
        int mid = (r + l) / 2;
        if (valid(mid))
            l = mid;
        else
            r = mid;
    }
    cout << l;
}
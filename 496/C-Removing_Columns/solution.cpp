#include <iostream>
#include <cmath>
#include <algorithm>
#include <string>
 using namespace std;
 const int N = 1050;
 string s[N];
bool flag[N];
 int main()
{
    int n, m;
    cin >> n >> m;
     for (int i=0; i<n; i++)
        cin >> s[i];
     int ans = 0;
    for (int j=0; j<m; j++)
    {
        bool removed = 0;
        for (int i=1; i<n; i++)
            if (!flag[i] && s[i][j] < s[i-1][j])
            {
                ans ++;
                removed = 1;
                break;
            }
         if (removed)
            continue;
         for (int i=1; i<n; i++)
            if (s[i][j] > s[i-1][j])
                flag[i] = 1;
    }
     cout << ans;
}
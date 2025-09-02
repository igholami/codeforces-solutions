#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <stack>
 using namespace std;
 typedef long long ll;
 int main()
{
    int a, b;
     cin >> a >> b;
     if (a == b)
    {
        cout << "infinity";
        return 0;
    }
    if (a < b)
    {
        cout << "0";
        return 0;
    }
     int d = a-b;
    int ans=0;
     for (int i = 1; i*i <= d; i++)
        if (d % i == 0)
        {
            if (i > b)
                ans ++;
            if (i != d/i && d/i > b)
                ans ++;
        }
     cout << ans;
 }
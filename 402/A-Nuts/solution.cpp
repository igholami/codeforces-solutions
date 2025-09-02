//#include <GOD>
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <map>
 #define ll long long
 using namespace std;
    int main()
{
    int k, a, b, v, ans = 0;
    cin >> k >> a >> b >> v;
    a=a/v+(a%v>0);
    while (a>0)
    {
        ans++;
        int t=min(b,k-1);
        b-=t;
        a-=t+1;
    }
    cout << ans;
}
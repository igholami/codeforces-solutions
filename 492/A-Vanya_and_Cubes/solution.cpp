#include <iostream>
#include <cmath>
#include <cstring>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 int main()
{
    int n;
    cin >> n;
    int ans=0, sum=0, coun=0;
    for (int i=1; i<=1e5+10; i++)
    {
        coun+=i;
        sum+=coun;
        ans++;
        if (sum > n)
        {
            cout << ans-1;
            return 0;
        }
    }
}
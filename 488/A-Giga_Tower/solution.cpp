#include <iostream>
#include <algorithm>
 using namespace std;
 int main()
{
    int n;
    int ans=50;
    cin >> n;
    for (int i=1; i<=50; i++)
    {
        int x =abs(n + i);
        bool flag=0;
        while (x > 0)
        {
            if (x%10 == 8)
                flag=1;
            x/=10;
        }
        if (flag)
            ans = min(ans, abs(i));
    }
    cout << ans;
}
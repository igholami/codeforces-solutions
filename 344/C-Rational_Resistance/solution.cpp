#include <iostream>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 int main ()
{
    ll a, b, ans=0;
    cin >> a >> b;
    if (a < b)
        swap(a, b);
    while (b!=0)
    {
        ans+=a/b;
        a=a%b;
        swap(a, b);
    }
    cout << ans;
}
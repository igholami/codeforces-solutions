#include <iostream>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 int main()
{
    const int N=3;
    ll a[N], sum=0;
    for (int i=0; i<N; i++)
    {
        cin >> a[i];
        sum += a[i];
    }
    sort(a, a+N);
    cout << min(a[0]+a[1], sum/3);
}
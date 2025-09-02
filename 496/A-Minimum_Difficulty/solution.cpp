#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 const int N = 150;
 int a[N];
 int main()
{
    int n;
    cin >> n;
    for (int i=0; i<n; i++)
        cin >> a[i];
     int ans = 1e10;
    for (int i=1; i+1<n; i++)
    {
        int dif = a[i+1] - a[i-1];
        for (int j=0; j+1<n; j++)
            dif = max(dif , a[j+1] - a[j]);
        ans = min (ans, dif);
    }
    cout << ans;
}
#include <iostream>
#include <cmath>
#include <cstring>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N=1000+100;
 ll a[N];
ll maxDis=0;
 int main()
{
    int n, l;
    cin >> n >> l;
     for (int i=0; i<n; i++)
        cin >> a[i];
     sort(a, a+n);
     for (int i=1; i<n; i++)
        maxDis= max(maxDis, a[i]-a[i-1]);
     maxDis = max(maxDis, 2*a[0]);
    maxDis = max(maxDis, 2*(l - a[n-1]));
     cout.precision(9);
    cout << fixed << double(maxDis)/double(2);
 }
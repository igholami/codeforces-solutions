#include<iostream>
 using namespace std;
 typedef long long int ll;
 #define MIN 1000000000000000100
 int main ()
{
    ll n;
    cin >> n;
    ll maxX=-MIN, maxY=-MIN, minX=MIN, minY=MIN;
    for (int i=0; i<n; i++)
    {
        ll x, y;
        cin >> x >> y;
        maxX=max(maxX, x);
        minX=min(minX, x);
        maxY=max(maxY, y);
        minY=min(minY, y);
    }
    cout << max(maxX-minX,maxY-minY)*max(maxX-minX,maxY-minY);
}
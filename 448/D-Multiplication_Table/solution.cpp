#include<iostream>
 using namespace std;
 typedef long long int ll;
 ll n, m, k;
 bool valid(ll x)
{
    ll smaller=0;
    for (ll i=1; i<=n; i++)
        smaller+=min(m, x/i);
    return smaller>=k;
}
 int main ()
{
    cin >> n >> m >> k;
    ll l=0, r=n*m+1;
    while (r-l>1)
    {
      //  cout << l << " " << r << endl;
        ll q=(r+l)/2;
        if (valid(q))
            r=q;
        else
            l=q;
    }
    cout << r;
}
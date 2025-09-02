#include<iostream>
#include<algorithm>
 using namespace std;
 typedef long long int ll;
 const int l=3;
 ll r;
ll t[l], p[l], n[l];
 int valid(ll k)
{
    ll need=0;
    for (int i=0; i<l; i++)
        need+=max(0ll, (k*t[i]-n[i])*p[i]);
    return (need<=r);
}
 int main ()
{
    string s;
    cin >> s;
    for (int i=0; i<s.length(); i++)
        if (s[i]=='B')
            t[0]++;
        else if (s[i]=='S')
            t[1]++;
        else
            t[2]++;
     for (int i=0; i<l; i++)
        cin >> n[i];
    for (int i=0; i<l; i++)
        cin >> p[i];
     cin >> r;
     ll l=-1, r=1e13;
    while (r-l>1)
    {
        ll q=(r+l)/2;
        if (valid(q))
            l=q;
        else
            r=q;
    }
    cout << l;
}
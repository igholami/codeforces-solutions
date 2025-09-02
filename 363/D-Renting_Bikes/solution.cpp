#include<iostream>
#include<algorithm>
 using namespace std;
 typedef long long int ll;
 const int N=1e5+10;
 ll n, m, r;
ll b[N], p[N];
 ll valid(ll k)
{
    ll need=0;
    ll sum=0;
     for (int i=0; i<k; i++)
    {
        need += max(0ll, p[k-i-1]-b[i]);
        sum += p[k-i-1];
    }
      if (need>r)
        return -1;
    else
        return max(0ll, sum-r);
 }
 int main ()
{
    cin >> n >> m >> r;
     for (int i=0; i<n; i++)
        cin >> b[i];
    sort(b, b+n);
    reverse(b, b+n);
     for (int i=0; i<m; i++)
        cin >> p[i];
    sort(p, p+m);
      ll l=-1, r=min(n, m)+1;
    while (r-l>1)
    {
        ll q=(r+l)/2;
        //cout << l << " " << q << " " << r << " " << valid(q) << endl;
        if (valid(q) != -1)
            l=q;
        else
            r=q;
    }
    cout << l << " " << valid(l);
}
#include <iostream>
#include <deque>
 using namespace std;
 typedef long long ll;
 const int N=110;
 deque<ll> q[N];
 int main()
{
    int n;
    ll sum=0;
    cin >> n;
    for (int i=0; i<n; i++)
    {
        int m;
        cin >> m;
        for (int j=0; j<m; j++)
        {
            ll t;
            cin >> t;
            q[i].push_front(t);
        }
        sum+=m;
    }
    ll ans1=0, ans2=0;
    for (int j=0; j<sum; j++)
    {
        if (j%2==0)
        {
            ll Max=0, in=0;
            for (int i=0; i<n; i++)
                if (!q[i].empty() && q[i].back()>Max)
                {
                    Max=q[i].back();
                    in=i;
                }
            ans1+=Max;
            q[in].pop_back();
        }
        else
        {
            ll Max=0, in=0;
            for (int i=0; i<n; i++)
                if (!q[i].empty() && q[i].front()>Max)
                {
                    Max=q[i].front();
                    in=i;
                }
            ans2+=Max;
            q[in].pop_front();
        }
    }
    cout << ans1 << " " << ans2;
}
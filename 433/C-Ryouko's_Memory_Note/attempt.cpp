#include <iostream>
#include <algorithm>
#include <map>
 using namespace std;
 typedef long long ll;
 const int N=1e5+10;
 int a[N], b[N];
 map<int, int> t[N];
 int main()
{
    int n, m;
    cin >> n >> m;
    for (int i=0; i<m; i++)
        cin >> a[i];
     if (m>1)
    {
        t[a[0]][a[1]] += abs(a[0]-a[1]);
        t[a[m-1]][a[m-2]] += abs(a[m-1]-a[m-2]);
    }
    for (int i=1; i<m-1; i++)
    {
        t[a[i]][a[i-1]] += max(0, abs(a[i]-a[i-1]) + abs(a[i]-a[i+1]) - abs(a[i+1]-a[i-1]) );
        t[a[i]][a[i+1]] += max(0, abs(a[i]-a[i-1]) + abs(a[i]-a[i+1]) - abs(a[i+1]-a[i-1]) );
    }
    int dif=0, x=0, y=0;
    for (int i=1; i<=n; i++)
    {
        map<int, int> :: iterator it;
        for (it = t[i].begin(); it!=t[i].end(); it++)
        {
            if (it->second > dif)
            {
                dif = it -> second;
                x = i;
                y = it -> first;
            }
        }
    }
    // cout << x << " " << y << " " << dif << endl;
     for (int i=0; i<m; i++)
        if (a[i] == x)
        {
            if (i==0 || i==m-1 || abs(a[i]-a[i-1]) + abs(a[i]-a[i+1]) - abs(a[i+1]-a[i-1]) > 0)
                a[i] = y;
        }
     ll ans=0;
     for (int i=1; i<m; i++)
        ans+=abs(a[i]-a[i-1]);
     cout << ans;
 }
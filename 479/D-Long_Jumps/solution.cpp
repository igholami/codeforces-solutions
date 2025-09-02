#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <queue>
#include <map>
 using namespace std;
  typedef long long ll;
 const int N=100*1000+5;
 int a[N];
map<int, bool> m, m1, m2;
 int main()
{
    int n, l, x, y;
    cin >> n >> l >> x >> y;
    for (int i=0; i<n; i++)
    {
        int t;
        cin >> t;
        a[i]=t;
        m[t]=1;
    }
      for (int i=0; i<n; i++)
    {
        if (a[i]-x>=0)
        {
            if (m[a[i]-x]==0)
                m1[a[i]-x]=1;
            else
            {
                x=-1;
                break;
            }
        }
        if (a[i]+x<=l)
        {
            if (m[a[i]+x]==0)
                m1[a[i]+x]=1;
            else
            {
                x=-1;
                break;
            }
        }
    }
     for (int i=0; i<n; i++)
    {
        if (a[i]-y>=0)
        {
            if (m[a[i]-y]==0)
                m2[a[i]-y]=1;
            else
            {
                y=-1;
                break;
            }
        }
        if (a[i]+y<=l)
        {
            if (m[a[i]+y]==0)
                m2[a[i]+y]=1;
            else
            {
                y=-1;
                break;
            }
        }
    }
    if (x==-1 && y==-1)
        cout << 0;
    else
    if (x==-1)
        cout << 1 << endl << y;
    else
    if (y==-1)
        cout << 1 << endl << x;
    else
    {
        for (map<int, bool>::iterator it=m1.begin(); it!=m1.end(); it++)
            if (it->second==1)
            {
                int t=it->first;
                if (m2[t])
                {
                    cout << 1 << endl << t;
                    return 0;
                }
            }
        cout << 2 << endl;
        cout << x << " " << y;
    }
 }
#include <iostream>
#include <vector>
#include <algorithm>
 using namespace std;
 const int N= 1e6 + 10;
int a[N], b[N], d[N];
 vector<pair<int, int> > ans;
  int main()
{
    int n;
    cin >> n;
    for (int i=0; i<n; i++)
    {
        int x, y;
        cin >> x >> y;
         a[x] = y ;
        b[y] = x ;
         d[x]++, d[y]++;
    }
     int x=0;
    int c=0;
    while (a[x]!=0)
    {
        c+=2;
        ans.push_back(make_pair(c, a[x]));
        d[a[x]]--;
        d[x]--;
        x=a[x];
    }
     if (n%2==1)
    {
        int x;
         for (int i=1; i<N; i++)
            if (d[i] == 1)
            {
                x = i;
                break;
            }
         for (int i=1; i<N; i++)
            if (d[i] == 1 && a[i] != 0)
            {
                x = i;
                break;
            }
         ans.push_back(make_pair(1, x));
        c=1;
        while (a[x]!=0)
        {
            c+=2;
            ans.push_back(make_pair(c, a[x]));
            x=a[x];
        }
    }
    else
    {
        int x=0;
        int c=n+1;
        while (b[x]!=0)
        {
            c-=2;
            ans.push_back(make_pair(c, b[x]));
            x=b[x];
        }
    }
      sort(ans.begin(), ans.end());
     for (int i=0; i<n; i++)
        cout << ans[i].second << " ";
 }
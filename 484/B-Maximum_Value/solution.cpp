#include <iostream>
#include <algorithm>
#include <vector>
 using namespace std;
 typedef long long int ll;
 const int M=2*1e6+10;
int prev[M];
 const int N=2*1e5+10;
int a[N];
 int main ()
{
    int n, m=0;
    cin >> n;
    for (int i=0; i<n; i++)
    {
        int t;
        cin >> t;
        a[i]=t;
        prev[t]=t;
        m=max(m, t);
    }
    for (int i=1; i<=2*m; i++)
        if (!prev[i])
            prev[i]=prev[i-1];
     sort(a, a+n);
     int ans=0;
    for (int i=0; i<n; i++)
        if (a[i] != 1 && (i == 0 || a[i-1] != a[i]))
        {
            int t=a[i];
            for (int j=t; j<m; )
            {
                j+=t;
                ans=max(ans, prev[j-1]%t);
            }
        }
    cout << ans;
}
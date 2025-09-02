#include <iostream>
 using namespace std;
 #define rep(i,a,b) for(i=a;i<=b;i++)
  int main()
{
    int m,ans=0,a[101]{0},i,x,y;
     cin >> m ;
    rep(i,1,m)
    {
        cin >> a[i];
        a[i] += a[i-1];
    }
    cin >> x >> y;
    rep (i,1,m)
    {
        if (a[i]-a[0]>=x && a[i]-a[0]<=y && a[m]-a[i]>=x && a[m]-a[i]<=y)
        {
            ans=i+1;
            break;
        }
    }
    cout << ans;
//    cin >> m;
}
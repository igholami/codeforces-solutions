// #include <GOD>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <queue>
#include <list>
#include <map>
#include <bitset>
#include <stack>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
#define a first
#define b second
 typedef long long ll;
 // Global Variables
  // Main Program
 int main()
{
    int a[100010],x[100010]={0,1},y[100010]={0},ans=0,n;
    cin >> n;
    for (int i=1; i<=n; i++)
        cin >> a[i];
    for (int i=2; i<=n; i++)
        if (a[i]>a[i-1])
            x[i]=x[i-1]+1;
        else
            x[i]=1;
    y[n]=1;
    for (int i=n-1; i>0; i--)
        if (a[i]<a[i+1])
            y[i]=y[i+1]+1;
        else
            y[i]=1;
    a[0]=-2;
    a[n+1]=2000000000;
    for (int i=1; i<=n; i++)
        if (a[i-1]+1<a[i+1])
            ans=max(ans,1+x[i-1]+y[i+1]);
        else
        {
            ans=max(ans,1+x[i-1]);
            ans=max(ans,1+y[i+1]);
        }
     cout << ans;
}
 // End.
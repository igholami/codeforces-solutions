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
    int n,a[100010];
    bool b[100010]={0};
    cin >> n;
    if (n==1)
    {
        cout << 1 ;
        return 0;
    }
    if (n==2)
    {
        cout << 2 ;
        return 0;
    }
    for (int i=0; i<n; i++)
        cin >> a[i];
    for (int i=2; i<n; i++)
        if (a[i]==a[i-1]+a[i-2])
            b[i]=1;
    int l=0,ans=0;
    for (int i=2; i<n; i++)
    {
        if (b[i]==1)
            l++;
        else
        {
            ans=max(ans,l);
            l=0;
        }
    }
    ans=max(ans,l);
    cout << ans+2;
}
 // End.
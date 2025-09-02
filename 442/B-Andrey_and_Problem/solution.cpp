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
#include <iomanip>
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
    int n;
    double a[200];
    cin >> n;
    for (int i=0; i<n; i++)
        cin >> a[i];
    sort(a,a+n);
    if (a[n-1]==1)
    {
        cout << 1 ;
        return 0;
    }
    double ans=0;
    for (int i=n-1; i>=0; i--)
    {
        double t2=1;
        for (int j=i; j<n; j++)
            t2*=(1-a[j]);
        double out=0;
        for (int j=i; j<n; j++)
        {
            out+=a[j]*(t2/(1-a[j]));
        }
        ans=max(ans,out);
    }
    cout.setf(ios::fixed);
    cout << setprecision(9) << ans << endl;
}
 // End.
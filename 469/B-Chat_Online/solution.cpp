//#include <GOD>
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <queue>
#include <map>
#include <stack>
#include <deque>
#include <iomanip>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
#define ff first
#define ss second
#define pb push_back
#define vi vector<int>
#define pii pair<int, int>
 typedef long long ll;
  // Global Variables
 const int N=3*1000;
bool a[N],b[N];
  // Global Functions
 // Main Program
 int main()
{
    int n ,m ,r ,l;
    cin >> n >> m >> l >> r;
    for (int i=0; i<n; i++)
    {
        int x,y;
        cin >> x >> y;
        for (int j=x; j<=y; j++)
            a[j]=1;
    }
    for (int i=0; i<m; i++)
    {
        int x,y;
        cin >> x >> y;
        for (int j=x; j<=y; j++)
            b[j]=1;
    }
    int ans=0;
    for (int i=l; i<=r; i++)
    {
        bool flag=0;
        for (int j=0; j<=1000+10; j++)
            if (b[j] && a[j+i])
            {
                flag=1;
                break;
            }
        if (flag)
            ans++;
    }
    cout << ans;
}
 // End.
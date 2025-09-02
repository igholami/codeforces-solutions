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
#include <fstream>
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
 const int N=100*1000+10;
 int a[N];
  int main()
{
    int n, ans=0;
    cin >> n;
    for (int i=0; i<n; i++)
        cin >> a[i];
    for (int i=0; i<n; i++)
        if (a[i]==i)
            ans++;
    for (int i=0; i<n; i++)
        if (a[i]!=i && a[a[i]]==i)
        {
            cout << ans+2;
            return 0;
        }
    for (int i=0; i<n; i++)
        if (a[i]!=i)
        {
            cout << ans+1;
            return 0;
        }
    cout << ans;
    return 0;
}
// End.
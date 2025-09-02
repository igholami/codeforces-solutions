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
 const int N=100*1000+10;
int a[N];
 int main()
{
    int n;
    cin >> n;
    cin >> a[0];
    for (int i=1; i<n; i++)
    {
        cin >> a[i];
        a[i]+=a[i-1];
    }
    int m;
    cin >> m;
    for (int i=0; i<m; i++)
    {
        int q;
        cin >> q;
        --q;
        int * up;
        up=upper_bound(a, a+n, q);
        cout << (up - a)+1 << endl;
    }
}
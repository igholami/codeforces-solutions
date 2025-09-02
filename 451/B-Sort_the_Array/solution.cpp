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
  // Global Functions
 bool is_sorted (int * first, int * last)
{
    if (first==last) return true;
    int * next = first;
    while (++next!=last)
    {
        if (*next<*first)     // or, if (comp(*next,*first)) for version (2)
            return false;
        ++first;
    }
  return true;
}
  // Main Program
 int main()
{
    int n;
    int a[100010];
    cin >> n;
    for (int i=1; i<=n; i++)
        cin >> a[i];
    if (is_sorted(a+1,a+n+1))
    {
        cout << "yes" << ln;
        cout << "1 1";
        return 0;
    }
    int l=0,r=n+1;
    ++n;
    a[0]=0,a[n]=2000000000;
    for (int i=0; i<n; i++)
        if (a[i]>a[i+1])
        {
            l=i;
            break;
        }
    for (int i=n; i>0; i--)
        if (a[i]<a[i-1])
        {
            r=i;
            break;
        }
    reverse(a+l,a+r+1);
    if (is_sorted(a+1,a+n))
    {
        cout << "yes" << ln;
        cout << l << " " << r;
    }
    else
        cout << "no";
}
 // End.
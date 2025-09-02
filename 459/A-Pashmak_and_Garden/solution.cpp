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
  // Global Functions
  // Main Program
 int main()
{
    int x1,x2,y1,y2;
    cin >> x1 >> y1 >> x2 >> y2;
    int l1=abs(x1-x2);
    int l2=abs(y1-y2);
    if (l1!=l2 && l1!=0 && l2!=0)
    {
        cout << -1;
        return 0;
    }
    int l=max(l1,l2);
    if (l1==0)
    {
        cout << x1+l << " " << y1 << " ";
        cout << x2+l << " " << y2;
    }
    else
    if (l2==0)
    {
        cout << x1 << " " << y1+l << " ";
        cout << x2 << " " << y2+l;
    }
    else
    {
        cout << x1 << " " << y2 << " ";
        cout << x2 << " " << y1;
    }
}
 // End.
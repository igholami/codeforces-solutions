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
    int n;
    cin >> n;
    if (n<4)
    {
        cout << "NO";
        return 0;
    }
    cout << "YES" << endl;
    if (n%2==0)
    {
        for (int i=5; i<n; i+=2)
        {
            cout << i+1 << " - " << i << " = " << 1 << endl;
        }
        int x=1;
        for (int i=2; i<=4; i++)
        {
            cout << i << " * " << x << " = " << i*x << endl;
            x*=i;
        }
        for (int i=0; i<(n-4)/2; i++)
        {
            cout << "1 * " << x << " = " << x << endl;
        }
    }
    else
    {
        for (int i=6; i<n; i+=2)
        {
            cout << i+1 << " - " << i << " = " << 1 << endl;
        }
        cout << "5 + 1 = 6" << endl;
        cout << "6 * 4 = 24" << endl;
        cout << "3 - 2 = 1" << endl;
        for (int i=0; i<(n-5)/2+1; i++)
            cout << "24 * 1 = 24" << endl;
    }
}
 // End.
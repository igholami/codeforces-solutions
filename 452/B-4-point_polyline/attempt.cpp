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
 double dis(int a,int b)
{
    return sqrt(a*a+b*b);
}
 // Main Program
 int main()
{
    int n,m;
    cin >> n >> m;
    if (n==0)
    {
        cout << "0 1" << ln;
        cout << 0 << " " << m << ln;
        cout << "0 0" << ln;
        cout << 0 << " " << m-1 << ln;
        return 0;
    }
    if (m==0)
    {
        cout << "1 0" << ln;
        cout << n << " " << 0 << ln;
        cout << "0 0" << ln;
        cout << n-1 << " " << 0 << ln;
        return 0;
    }
    if (n==1)
    {
        cout << "0 0" << ln;
        cout << 1 << " " << m << ln;
        cout << "1 0" << ln;
        cout << 0 << " " << m << ln;
        return 0;
    }
    if (m==0)
    {
        cout << "0 0" << ln;
        cout << n << " " << 1 << ln;
        cout << "0 1" << ln;
        cout << n << " " << 0 << ln;
        return 0;
    }
    cout << 1 << " " << 0 << ln;
    cout << n << " " << m << ln;
    cout << 0 << " " << 0 << ln;
    cout << n-1 << " " << m << ln;
}
 // End.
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
 // Main Program
 int main()
{
    int a=0,b=0,k;
    for (int i=0; i<3; i++)
    {
        int t;
        cin >> t;
        a+=t;
    }
    for (int i=0; i<3; i++)
    {
        int t;
        cin >> t;
        b+=t;
    }
    cin >> k;
    a=(a/5)+(a%5!=0);
    b=(b/10)+(b%10!=0);
    if (a+b<=k)
        cout << "YES";
    else
        cout << "NO";
}
 // End.
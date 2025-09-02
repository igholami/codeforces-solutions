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
    bool t[400]={0};
    int p,n;
    cin >> p >> n;
    rep(i,n)
    {
        int x;
        cin >> x;
        if (t[x%p])
        {
            cout << i+1;
            return 0;
        }
        t[x%p]=1;
    }
    cout << -1;
}
 // End.
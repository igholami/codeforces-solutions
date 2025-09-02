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
    int n,t100=0,t200=0;
    cin >> n;
    rep(i,n)
    {
        int t;
        cin >> t;
        if (t==100)
            t100++;
        else
            t200++;
    }
    if (t100%2==1 || (t200%2==1 && t100<2))
        cout << "NO";
    else
        cout << "YES";
 }
 // End.
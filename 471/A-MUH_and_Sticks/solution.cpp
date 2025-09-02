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
    int c[10]={0};
    for (int i=0; i<6; i++)
    {
        int x;
        cin >> x;
        c[x]++;
    }
    bool flag=0;
    for (int i=1; i<10; i++)
        if (c[i]>=4)
        {
            c[i]-=4;
            flag=1;
        }
    if (!flag)
    {
        cout << "Alien";
        return 0;
    }
    for (int i=1; i<10; i++)
        if (c[i]==2)
        {
            cout <<  "Elephant" ;
            return 0;
        }
    cout << "Bear";
    return 0;
 }
 // End.
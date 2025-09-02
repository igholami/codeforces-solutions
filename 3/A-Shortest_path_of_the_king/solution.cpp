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
  int main()
{
    string s;
    string t;
    cin >> s >> t;
    int x;
    cout << (x=max(abs(s[0]-t[0]), abs(s[1]-t[1]))) << endl;
    for (int i=0; i<x; i++)
    {
        if (s[0]<t[0])
        {
            cout << "R";
            s[0]++;
        }
        if (s[0]>t[0])
        {
            cout << "L";
            s[0]--;
        }
        if (s[1]<t[1])
        {
            cout << "U";
            s[1]++;
        }
        if (s[1]>t[1])
        {
            cout << "D";
            s[1]--;
        }
         cout << endl;
    }
}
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
    string s;
    cin >> s;
    for (int i=s.length()-1; i>=0; i--)
    {
        int n=s[i]-48;
        if (n>=5)
            cout << "-O|";
        else
            cout << "O-|";
        n%=5;
        for (int i=0; i<n; i++)
            cout << "O";
        cout << "-";
        for (int i=0; i<4-n; i++)
            cout << "O";
        cout << endl;
    }
}
 // End.
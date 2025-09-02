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
  int main()
{
    string s="qwertyuiopasdfghjkl;zxcvbnm,./";
    string t;
    cin >> t;
    int dx;
    if (t=="R")
        dx=-1;
    else
        dx=1;
    cin >> t;
    for (int i=0; i<t.length(); i++)
        for (int j=0; j<s.length(); j++)
            if (s[j]==t[i])
                cout << s[j+dx];
}
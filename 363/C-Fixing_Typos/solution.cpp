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
    string s,t="";
    cin >> s;
    if (s.length()>2)
        for (int i=0; i<s.length()-2; i++)
            if (!(s[i]==s[i+1] && s[i]==s[i+2]))
                t+=s[i];
    if (s.length()>1)
        t+=s[s.length()-2];
    t+=s[s.length()-1];
    if (t.length()>3)
        for (int i=0; i<t.length()-3; i++)
            if (t[i]==t[i+1] && t[i+2]==t[i+3])
                t[i+2]=0;
    for (int i=0; i<t.length(); i++)
        if (t[i])
            cout << t[i];
}
 // End.
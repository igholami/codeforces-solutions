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
    string s,t;
    int a[26]={0},b[26]={0},c[26]={0};
    cin >> s;
    cin >> t;
    int p=0;
    for (int i=0; i<s.length() && p<t.length() ; i++)
        if (s[i]==t[p])
            p++;
    if (p==t.length() )
    {
        cout << "automaton";
        return 0;
    }
    for (int i=0; i<s.length(); i++)
        a[s[i]-'a']++;
    for (int i=0; i<t.length(); i++)
        b[t[i]-'a']++;
    bool flag=1;
    for (int i=0; i<26; i++)
        if (a[i]!=b[i])
            flag=0;
    if (flag)
    {
        cout << "array";
        return 0;
    }
    flag=1;
    for (int i=0; i<26; i++)
        if (a[i]<b[i])
            flag=0;
    if (flag)
    {
        cout << "both";
        return 0;
    }
    cout << "need tree";
  }
 // End.
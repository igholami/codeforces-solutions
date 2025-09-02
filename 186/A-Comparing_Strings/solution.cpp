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
  // Global Variables
  // Global Functions
  // Main Program
 int main()
{
    string s, t;
    cin >> s >> t;
    if (s.length() != t.length())
    {
        cout << "NO";
        return 0;
    }
    int n=s.length();
    vector <int> dif;
    for (int i=0; i<n; i++)
        if (s[i] != t[i])
            dif.push_back(i);
    if (dif.size() == 0)
    {
        int a[26]={0};
        for (int i=0; i<n; i++)
            a[s[i]-'a'] ++;
        for (int i=0; i<26; i++)
            if (a[i]>1)
            {
                cout << "YES";
                return 0;
            }
        cout << "NO";
    }
    else if (dif.size() == 2)
    {
        if (s[dif[0]] == t[dif[1]] && s[dif[1]]== t[dif[0]])
            cout << "YES";
        else
            cout << "NO";
    }
    else
        cout << "NO";
}
// End.
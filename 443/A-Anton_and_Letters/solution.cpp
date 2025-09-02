//#inclued <God>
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
#define base 1000000007
 typedef long long ll;
 // Global Variables
   // Main Program
 int main()
{
    string s;
    bool a[26]={0};
    ll ans=0;
    getline(cin,s);
    for (int i=1; i<s.length()-1; i++)
    {
        if (s[i]!=' '&& s[i]!=',')
        {
            if (!a[s[i]-'a'])
                ans++;
            a[s[i]-'a']=1;
        }
    }
    cout << ans;
}
 // End.
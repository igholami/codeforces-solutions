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
    int k;
    read s >> k;
    for (int i=0; i<s.length() && k>0; i++)
    {
        int m=0;
        for (int j=1; j<=k && j+i<s.length(); j++)
            if (s[i+m]<s[j+i])
                m=j;
        k-=m;
        for (int j=m; j>0; j--)
            swap(s[i+j],s[i+j-1]);
    }
    cout << s;
}
 // End.
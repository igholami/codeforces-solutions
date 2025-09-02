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
    int n,m;
    cin >> n >> m;
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<m; j++)
        {
            char t;
            cin >> t;
            if (t=='-')
                cout << "-";
            else
                cout << (((i+j)%2==0)?"B":"W");
        }
        cout << endl;
    }
}
 // End.
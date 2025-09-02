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
#include <cstdio>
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
 const int N=100*1000+10;
 string a[N][2];
int p[N];
  // Global Functions
  // Main Program
 int main()
{
    int n;
    cin >> n;
    for (int i=0; i<n; i++)
        cin >> a[i][0] >> a[i][1];
    for (int i=0; i<n; i++)
        cin >> p[i];
    string prev;
    prev.push_back(char(0));
    for (int i=0; i<n; i++)
    {
        int t=p[i]-1;
        int c=0;
        if (lexicographical_compare(a[t][1].begin(), a[t][1].end(), a[t][0].begin(), a[t][0].end()))
            c=1;
        if (lexicographical_compare(prev.begin(), prev.end(), a[t][c%2].begin(), a[t][c%2].end()))
            prev=a[t][c%2];
        else
        if (lexicographical_compare(prev.begin(), prev.end(), a[t][(c+1)%2].begin(), a[t][(c+1)%2].end()))
            prev=a[t][(c+1)%2];
        else
        {
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";
}
 // End.
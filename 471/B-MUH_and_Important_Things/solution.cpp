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
  // Global Variables
 int c[2010];
pair<int, int> a[2010];
 // Global Functions
  // Main Program
 int main()
{
    int n;
    cin >> n;
    for (int i=0; i<n; i++)
    {
        int x;
        cin >> x;
        c[x]++;
        a[i].first=x;
        a[i].second=i+1;
    }
    sort(a,a+n);
    bool flag2=0;
    int x;
    for (int i=0; i<n-1; i++)
        if (a[i].first==a[i+1].first)
        {
            if (!flag2)
            {
                flag2=1;
                x=i;
                continue;
            }
            cout << "YES" << endl;
            for (int j=0; j<n; j++)
                cout << a[j].second << " ";
            cout << endl;
            swap(a[i], a[i+1]);
            for (int j=0; j<n; j++)
                cout << a[j].second << " ";
            cout << endl;
            swap(a[x], a[x+1]);
            for (int j=0; j<n; j++)
                cout << a[j].second << " ";
            cout << endl;
            return 0;
        }
    cout << "NO";
}
 // End.
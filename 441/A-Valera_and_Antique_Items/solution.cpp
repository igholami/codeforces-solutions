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
  // Global Variables
  // Main Program
 int main()
{
    #define int long long int
    int n,v;
    cin >> n >> v;
    vector <int> ans;
    for (int i=0; i<n; i++)
    {
        int k;
        cin >> k;
        bool flag=0;
        for (int i=0; i<k; i++)
        {
            int t;
            cin >> t;
            if (t<v)
                flag=1;
        }
        if (flag)
            ans.push_back(i+1);
    }
    cout << ans.size() << ln;
    for (int i=0; i<ans.size(); i++)
        cout << ans[i] << " ";
  }
 // End.
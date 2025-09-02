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
 string s[110];
 int main()
{
    int n, m;
    cin >> n >> m;
    string ans;
    for (int i=0; i<n; i++)
        cin >> s[i];
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
        {
            bool flag=1;
            for (int k=0; k<n; k++)
                if (k!=i && s[k][j]==s[i][j])
                    flag=0;
            for (int k=0; k<m; k++)
                if (k!=j && s[i][k]==s[i][j])
                    flag=0;
            if (flag)
                ans.push_back(s[i][j]);
        }
    cout << ans;
}
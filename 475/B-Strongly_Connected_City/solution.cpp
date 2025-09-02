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
 const int maxN=25;
int n, m;
string N, M;
bool v[maxN][maxN];
 void dfs(int r, int c)
{
    if (r>=n || r<0 || c>=m || c<0 || v[r][c])
        return;
    v[r][c]=1;
    if (N[r]=='>')
        dfs(r, c+1);
    else
        dfs(r, c-1);
    if (M[c]=='^')
        dfs(r-1, c);
    else
        dfs(r+1, c);
}
 int main()
{
    cin >> n >> m;
    cin >> N;
    cin >> M;
     for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
        {
            for (int k=0; k<maxN; k++)
                fill (v[k], v[k]+maxN, 0);
            dfs(i, j);
            for (int r=0; r<n; r++)
                for (int c=0; c<m; c++)
                    if (!v[r][c])
                    {
                        cout << "NO";
                        return 0;
                    }
        }
    cout << "YES";
}
 // End.
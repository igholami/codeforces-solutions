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
#define n1 first
#define n2 second
 typedef long long ll;
 // Global Variables
 const int N=100+10;
 int a[N][N], t[N];
bool ml[N];
  // Main Program
 int main()
{
    int n,m,k;
    cin >> n >> m >> k;
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            cin >> a[i][j];
    for (int i=0; i<m; i++)
    {
        int c[N]={0};
        for (int j=0; j<n; j++)
            if (!t[j] && a[j][i])
                c[a[j][i]-1]++;
        for (int j=0; j<k; j++)
            if (c[j]>1)
                ml[j]=1;
        for (int j=0; j<n; j++)
            if (ml[a[j][i]-1])
                if (!t[j])
                    t[j]=i+1;
    }
    for (int i=0; i<n; i++)
        cout << t[i] << endl;
}
 // End.
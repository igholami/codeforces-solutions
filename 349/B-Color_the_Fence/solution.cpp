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
 /*struct bignum{
    const int N=1000*1000+10;
    int n;
    int a[N];
     bignum()
    {
        rep(i, N)
            a[i]=0;
    }
     void push_back(int value)
    {
     }
 };*/
 const int M=9;
int v[M];
 // Main Program
 int main()
{
    ll n;
    cin >> n;
    int m=1000000000;
    for (int i=0; i<M; i++)
    {
        cin >> v[i];
        m=min(m,v[i]);
    }
    int l=n/m;
    if (l==0)
    {
        cout << -1;
        return 0;
    }
    for (int i=l-1; i>=0; i--)
    {
        for (int j=M-1; j>=0; j--)
            if (n>=v[j] && (n-v[j])/m>=i)
            {
                cout << j+1;
                n-=v[j];
                break;
            }
    }
}
// End.
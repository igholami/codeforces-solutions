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
 ll n,k,d,e,t;
vector< vector <int> > o;
 // Global Functions
  // Main Program
 int main()
{
    cin >> n >> k >> d;
    if (k==1)
    {
        if (n==1)
            rep(i,d)
                cout << 1 << ln;
        else
            cout << -1;
        return 0;
    }
    e=n/k+(n%k>0)-1;
    t=k;
    if (e/t+(e%t>0)>d-1)
    {
        cout << -1;
        return 0;
    }
    t=1;
    for (int i=1; i<=n; i++)
    {
        cout << t << " ";
        t++;
        if (t>k) t=1;
    }
    cout << endl;
    rep(u,d-1)
    {
        int base=0;
        bool flag=0,flag2=1;
        int c=0;
        t=1;
        for (int i=1; i<=n; i++)
        {
            int out=t+base;
            if (t+base>k)
                cout << t+base-k << " ";
            else
                cout << t+base << " ";
            t++;
            if (t>k)
            {
                t=1;
                c++;
                if (c-(u*(k-1))==1)
                    flag2=0;
                if (base==k-1)
                    flag=1;
                if (!flag && !flag2)
                    base++;
                else
                    base=0;
            }
        }
        cout << endl;
    }
 }
 // End.
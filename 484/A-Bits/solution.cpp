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
 const int N=100;
 int main()
{
    ios::sync_with_stdio();
    int q;
    cin >> q;
    for (int j=0; j<q; j++)
    {
        ll r, l;
        bool R[N], L[N], ans[N];
        cin >> r >> l;
        for (int i=0; i<N; i++)
            ans[i]=1;
        for (int i=0; i<N; i++)
        {
            R[i]=r%2;
            r/=2;
        }
        for (int i=0; i<N; i++)
        {
            L[i]=l%2;
            l/=2;
        }
        for (int i=N-1; i>=0; i--)
        {
            ans[i]=R[i];
            if (L[i] && !R[i])
            {
                bool flag=0;
                for (int j=i; j>=0; j--)
                    if (L[j]==0)
                    {
                        flag=1;
                        break;
                    }
                if (!flag)
                    ans[i]=1;
                else
                    ans[i]=0;
                break;
            }
        }
        ll Ans=0;
        for (int i=N-1; i>=0; i--)
        {
            Ans*=2;
            Ans+=(ans[i]);
        }
        cout << Ans << endl;
    }
}
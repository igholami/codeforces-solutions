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
    int n,m,k;
    cin >> n >> m >> k;
    int x=1,y=1,dx=1;
    for (int i=1; i<k; i++)
    {
        cout << "2 ";
        for (int i=0 ; i<2; i++)
        {
            cout << y << " " << x << " ";
            x+=dx;
            if (x>m || x<=0)
            {
                x-=dx;
                dx=-dx;
                y++;
            }
        }
        cout << ln;
    }
    int t=n*m-2*(k-1);
    cout << t <<  " ";
    while (t>0)
    {
        cout << y << " " << x << " ";
        x+=dx;
        if (x>m || x<=0)
        {
            x-=dx;
            dx=-dx;
            y++;
        }
        t--;
    }
}
 // End.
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
  /*double pow(double a,int b)
{
    if (a==0)
        return 0;
    if (b==0)
        return 1.00;
    if (b==1)
        return a;
    double x=pow(a,b/2);
    if (b%2==0)
        return x*x;
    else
        return x*x*a;
}*/
  // Global Functions
  // Main Program
 int main()
{
    int n;
    cin >> n;
    int t=2;
    for (int i=1; i>0; i+=t)
    {
        if (i==n)
            t=-2;
        for (int j=0; j<(n-i)/2; j++)
            cout << "*";
        for (int j=0; j<i; j++)
            cout << "D";
        for (int j=0; j<(n-i)/2; j++)
            cout << "*";
        cout << endl;
    }
}
 // End.
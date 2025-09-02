//|||||||||||||||||||||||||
//                       ||
//  In The Name Of GOD   ||
//      By IMAN_GH       ||
//                       ||
//|||||||||||||||||||||||||
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
 using namespace std;
 #define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl;
 typedef long long ll;
 // Global Variables
  // Main Program
 int main()
{
    int n;
    cin >> n;
    n*=2;
    for (int i=1; i*(i+1)<=n; i++)
    {
        int j=sqrt(n-i*(i+1));
        if (j>0 && i*(i+1)+j*(j+1)==n)
        {
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
}
 // End.
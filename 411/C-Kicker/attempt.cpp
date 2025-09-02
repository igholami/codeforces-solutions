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
 const int N=5;
 int a[N], b[N];
 bool t[2];
  // Main Program
 int main()
{
    for (int i=0; i<4; i++)
        cin >> a[i] >> b[i];
    int c1=0;
    for (int i=0; i<2; i++)
    {
        int c2=0;
        for (int j=0; j<2; j++)
        {
            if (a[0]>a[2] && b[1]>b[3])
                c2++;
            swap(a[2], a[3]);
            swap(b[2], b[3]);
        }
        if (c2==2)
        {
            cout << "Team 1";
            return 0;
        }
        if (c2==0)
            c1++;
         swap(a[0], a[1]);
        swap(b[0], b[1]);
    }
    if (c1==2)
        cout << "Team 2";
    else
        cout << "Draw";
 }
 // End.
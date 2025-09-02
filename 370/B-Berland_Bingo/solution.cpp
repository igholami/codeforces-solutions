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
    bool o[100][101]={0};
    read n;
    for (int i=0; i<n; i++)
    {
        int m;
        read m;
        for (int j=0; j<m; j++)
        {
            int t;
            read t;
            o[i][t]=1;
        }
    }
    for (int i=0; i<n; i++)
    {
        bool p=0;
        for (int j=0; j<n; j++)
            if (i!=j)
            {
                bool t=1;
                for (int k=1; k<=100; k++)
                    if(!o[i][k] && o[j][k])
                    {
                        t=0;
                        break;
                    }
                if (t)
                {
                    write "NO";
                    p=1;
                    break;
                }
            }
        if (!p)
            write "YES";
        write ln;
    }
}
 // End.
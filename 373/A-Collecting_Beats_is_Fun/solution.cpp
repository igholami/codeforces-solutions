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
    int k;
    bool ans=1;
    int a[10]={0};
    read k;
    for (int i=0; i<4; i++)
    {
        string s;
        read s;
        for (int j=0; j<4; j++)
            if (s[j]-48>0 && s[j]-48<10)
                a[s[j]-48]++;
    }
    for (int i=1; i<10; i++)
        if (a[i]>2*k)
            ans=0;
    if (ans)
        write "YES";
    else
        write "NO";
 }
 // End.
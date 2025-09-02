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
#define ln endl
 typedef long long ll;
 // Global Variables
  // Main Program
 int main()
{
    int n,m;
    read n >> m;
    if (!(m>=n-1 && m<=2*(n+1)))
    {
        write -1;
        return 0;
    }
     string s="";
    int t=min(n,m);
    int nn=n,mm=m;
    for (int i=0; i<t; i++)
    {
        if (nn>0)
        {
            s+='0';
            nn--;
        }
        if (mm>0)
        {
            s+='1';
            mm--;
        }
    }
    if (mm>0 && s[0]=='0')
    {
        for (int j=0; j<min(2,mm); j++)
        {
            write 1;
            mm--;
        }
    }
    if (nn>0 && s[0]=='1')
    {
        write 0;
        nn--;
    }
    for (int i=0; i<s.length(); i++)
    {
        write s[i];
        if (mm>0 && s[i]=='0' && s[i+1]=='1')
        {
            write 1;
            mm--;
        }
        if (nn>0 && s[i]=='1' && s[i+1]=='1')
        {
            write 0;
            nn--;
        }
    }
    for (int i=0; i<nn; i++)
        write 0;
    for (int i=0; i<mm; i++)
        write m;
 }
 // End.
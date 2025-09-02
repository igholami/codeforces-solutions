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
/*    int a[4]={1,6,8,9};
    for (int i=0; i<4; i++)
        for (int j=0; j<4; j++)
            if (i!=j)
                for (int k=0; k<4; k++)
                    if (k!=i && k!=j)
                        for (int l=0; l<4; l++)
                            if (l!=i && l!=j && l!=k)
                                write a[i]<<a[j]<<a[k]<<a[l]<<" =7 : "<<(a[i]*1000+a[j]*100+a[k]*10+a[l])%7 << ln;*/
        string s;
        read s;
        s.erase(s.find('6'),1);
        s.erase(s.find('8'),1);
        s.erase(s.find('1'),1);
        s.erase(s.find('9'),1);
        int Z=0;
        for (int i=0; i<s.length(); i++)
            if (s[i]=='0')
                Z++;
        int n=s.length();
        int mod=0;
        int a[7]={8169,6189,9816,6891,8691,9861,1896};
        for (int i=0; i<n; i++)
            if (s[i]!='0')
                mod=(mod*10+(s[i]-48))%7;
        mod=(mod*10000)%7;
        //write mod << ln << s << ln;
        //write s << a[(7-mod)%7];
        for (int i=0; i<n; i++)
            if (s[i]!='0')
                write s[i];
        write a[(7-mod)%7];
        for (int i=0; i<Z; i++)
            write '0';
}
 // End.
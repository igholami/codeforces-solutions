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
bool t[1001][1001]={0};
 double logn(double a,double n)
{
    return (log(a) / log(n));
}
void inc(int &a)
{
    if (a==1)
        a=3;
    else
        a++;
}
int vn(int a)
{
    if (a==0)
        return 1;
    else
        return a*3+2;
}
int len(int a,int l)
{
    return l-(a*2);
}
void con(int i,int j)
{
    t[i][j]=1;
    t[j][i]=1;
}
// Main Program
 int main()
{
    int k;
    read k;
    int a[31]={1};
    for (int i=1; i<31; i++)
        a[i]=a[i-1]*2;
    int Num=1;
    int length=log2(k);
    length*=2;
    int U=log2(k);
    for (int i=1; i<U; i++)
    {
        int a1=Num;
        inc(Num);
        int a2=Num;
        inc(Num);
        int a3=Num;
        inc(Num);
        int a4=Num;
        con(a1,a2);
        con(a1,a3);
        con(a4,a3);
        con(a4,a2);
    }
    if (U!=0)
    {
        int t1=Num;
        inc(Num);
        int t2=Num;
        inc(Num);
        int t3=Num;
        inc(Num);
        con(t1,t2);
        con(t1,t3);
        con(2,t3);
        con(2,t2);
        k-=a[U];
    }
    while (k>0)
    {
        int P=log2(k);
        int o=vn(P);
        for (int i=1; i<len(P,length); i++)
        {
            int a1=Num;
            inc(Num);
            con(o,a1);
            o=a1;
        }
        con(2,o);
        k-=a[P];
    }
    inc(Num);
    write Num << ln;
    for (int i=1; i<=Num; i++)
    {
        for (int j=1; j<=Num; j++)
            if (t[i][j])
                write "Y";
            else
                write "N";
        write ln;
    }
}
 // End.
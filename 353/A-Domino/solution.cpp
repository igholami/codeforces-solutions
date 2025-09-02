#include <iostream>
#include <conio.h>
 using namespace std;
 int main()
{
    long long i,suma=0,sumb=0,t=0,r=0,a,b,ans=-1,n;
    cin >> n;
    for (i=1; i<=n; i++)
    {
        cin >> a >> b;
        suma += a;
        sumb += b;
        if ((a+b)%2==1)
            t++;
        if (a%2==1 && b%2==1)
            r++;
    }
    r %= 2;
    if (suma%2==0 && sumb%2==0)
    {
        cout << 0;
        return 0;
    }
    if (t%2==1)
    {
        cout << -1;
        return 0;
    }
    if (r==1 && t/2<1)
    {
        cout << -1;
        return 0;
    }
    cout << 1;
    return 0;
}
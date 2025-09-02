#include<iostream>
#include<stdio.h>
#include<string.h>
#include<cmath>
#include<algorithm>
 using namespace std;
#define longint long long;
#define rpt(i,a,b) for (int i=a;i<=b;i++);
int main()
{
    long i,j,n;
    cin >> n;
    long a[100]={0},b[100]={0},s,ans=0;
    for (i=0;i<n;i++)
        cin >> a[i] >> b[i];
    for (i=0;i<n;i++)
    {
        s=0;
        for (j=0;j<n;j++)
        {
           if ((i!=j) && (a[i]==b[j]) )
           {
              s=1;
           }
        }
        if (s==0) 
           ++ans;
    }
    cout << ans;
}
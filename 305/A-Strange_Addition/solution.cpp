#include<iostream>
#include<stdio.h>
#include<string.h>
#include<cmath>
#include<algorithm>
using namespace std;
 int r[100],c[100],b[100],d[100],a[100][3]={0}; 
long long i,j,n;
int main()
{
    cin >> n;
    long s,ans=0;
    for (i=0;i<n;i++)
    {
        cin >> d[i];
        r[i]=d[i];
    }
    for (i=0;i<n;i++)
    {
        s=0;
        for ( j=1 ; j<=3 ; j++)
        {
            if (d[i]%10!=0) 
            {
               a[i][j]=1;
               s++;
            }  
            d[i]=d[i]/10;
        }    
        b[i]=s;
    }
    for (i=0;i<n;i++)
    {
        c[i]=0;
        for ( j=1 ; j<=3 ; j++)
        {
            if (a[i][j]==1) 
               c[i]=c[i]+ (j*b[i]);
        }
    }
    int min,k;
    for (i=0 ; i<n ; i++)
     {
         min=i;
         for (j=i+1; j<n ; j++)
             if (c[min]>c[j] ) 
                min=j;
         s=c[min];
         c[min]=c[i];
         c[i]=s;
         s=r[min];
         r[min]=r[i];
         r[i]=s;
         s=b[min];
         b[min]=b[i];
         b[i]=s;
         s=a[min][1];
         a[min][1]=a[i][1];
         a[i][1]=s;
         s=a[min][2];
         a[min][2]=a[i][2];
         a[i][2]=s;
         s=a[min][3];
         a[min][3]=a[i][3];
         a[i][3]=s;
     }
    for (i=0;i<n;i++)
    {
        s=0;
        for ( j=1 ; j<=3 ; j++)
            if ((c[j]!=-1)&&(a[i][j]==1)) 
               ++s;
        if (s==b[i]) 
        {
            ans++;
            d[i]=-1;
            for ( j=1 ; j<=3 ; j++)
                if ((c[j]!=-1)&&(a[i][j]==1)) 
                   c[j]=-1;
        }
    }
    cout << ans << endl;
    for (i=0;i<n;i++)
        if (d[i]==-1)
           cout << r[i] << ' ';
    cin >> s;
}
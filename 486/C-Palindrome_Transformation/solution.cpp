#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <queue>
#include <map>
#include <stack>
#include <deque>
#include <iomanip>
#include <fstream>
 using namespace std;
 #define ln endl
typedef long long ll;
 const int N=1e5+10;
 string s;
bool f[N];
int lpos[N];
int rpos[N];
 int main()
{
    int n, p;
    cin >> n >> p;
    cin >> s;
    --p;
    ll sum=0;
    for (int i=0; i<n/2; i++)
    {
        int a1=s[i]-'a';
        int b1=s[n-i-1]-'a';
        if (a1!=b1)
            f[i]=f[n-i-1]=1;
        sum+=min(abs(a1- b1), 26-abs(a1- b1));
    }
     int pos=0;
    for (int i=p; i<n; i++)
    {
        if (f[i])
            pos=i-p;
        rpos[i]=pos;
    }
     pos=0;
    for (int i=p; i>=0; i--)
    {
        if (f[i])
            pos=p-i;
        lpos[i]=pos;
    }
 /*
    cout << p << endl;
    for (int i=0; i<n; i++)
        cout << f[i] << " ";
    cout << endl;
    for (int i=0; i<n; i++)
        cout << lpos[i] << " ";
    cout << endl;
    for (int i=0; i<n; i++)
        cout << rpos[i] << " ";
    cout << endl;*/
     ll ANS=0;
    if (n%2==1 && p==(n-1)/2)
        ANS=min(lpos[0], rpos[n-1]);
    else
    if (p>(n-1)/2)
        ANS=min(lpos[(n+1)/2], rpos[n-1])*2+max(lpos[(n+1)/2], rpos[n-1]);
    else
        ANS=min(lpos[0], rpos[(n-2)/2])*2+max(lpos[0], rpos[(n-2)/2]);
     cout << ANS+sum;
 }
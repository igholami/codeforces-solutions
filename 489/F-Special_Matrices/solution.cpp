#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
#include <map>
#include <string>
 using namespace std;
 typedef long long ll;
 const int N=5*100+1;
 int sum[N];
int n, m, Mod;
 int dp[N][N];
 ll back_track(int n1, int n2)
{
    if (dp[n1][n2] != -1)
        return dp[n1][n2];
    if (n1 + n2*2 >= 2*n)
        return dp[n1][n2]=0;
    int n0=n-n1-n2;
    int out=0;
    if (n0>=2)
        out = (out + (n0*(n0-1)/2)*back_track(n1+2, n2)) % Mod;
    if (n1>=2)
        out = (out + (n1*(n1-1)/2)*back_track(n1-2, n2+2)) % Mod;
    if (n0>=1 && n1>=1)
        out = (out + (n0*n1)*back_track(n1, n2+1)) % Mod;
    return dp[n1][n2]=out;
}
 int main()
{
    cin >> n >> m >> Mod;
    for (int i=0; i<N; i++)
        for (int j=0; j<N; j++)
            dp[i][j]=-1;
    dp[0][n]=1;
    for (int i=0; i<m; i++)
    {
        string s;
        cin >> s;
        for (int j=0; j<n; j++)
            if (s[j]=='1')
                sum[j]++;
    }
     int n0=0, n1=0, n2=0;
     for (int i=0; i<n; i++)
        if (sum[i]==0)
            n0++;
        else if (sum[i]==1)
            n1++;
        else
            n2++;
    cout << back_track(n1, n2);
}
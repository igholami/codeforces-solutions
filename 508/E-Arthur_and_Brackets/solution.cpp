#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N = 610;
 int l[N], r[N];
 bool s[2 * N];
int ans[N];
int o[2 * N];
 int main()
{
    int n;
    cin >> n;
     for (int i=0; i<n; i++)
        cin >> l[i] >> r[i];
     s[1] = 1;
     for (int i=n-1; i>=0; i--)
    {
        bool flag = 0;
         /*for (int j=0; j<2*n; j++)
            if (s[j])
                cout << j << " ";
        cout << "\n";*/
         for (int j=1; j<=2*n; j++)
            if (s[j] && j>=l[i] && j<=r[i])
            {
                ans[i] = j;
                //cout << "test " << ans[i] << "\n";
                 for (int k=0; k<j; k++)
                    s[k] = 0;
                 bool t[2*N]={0};
                t[1] = 1;
                 for (int k=j+1; k<2*N; k++)
                    if (s[k-2])
                        t[k] = 1;
                 for (int k=0; k<2*N; k++)
                    s[k] = t[k];
                 flag = 1;
                 break;
            }
         if (!flag)
        {
            cout << "IMPOSSIBLE\n";
            return 0;
        }
    }
     int cnt = 0;
    for (int i=0; i<n; i++)
    {
        while (o[cnt])
            cnt++;
        o[cnt] = 1;
        o[cnt + ans[i]] = 2;
    }
     for (int i=0; i<2*n; i++)
        if (o[i] == 1)
            cout << "(";
        else
            cout << ")";
}
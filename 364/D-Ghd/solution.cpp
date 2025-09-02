#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int N = 1e6 + 7;
const int M = 5e4 + 7;
 ll a[N];
ll k[M], tmp[N];
int con[M];
int n;
 int main()
{
    scanf("%d", &n);
    for (int i=0; i<n; i++)
        scanf("%I64d", &a[i]);
    srand(time(NULL));
    random_shuffle(a, a+n);
    ll ans = 1;
    for (int i=0; i<11; i++)
    {
        ll num = a[i];
        int cnt = 0, cnt2 = 0;
        for (ll j=1; j*j<=num; j++)
            if (num % j == 0)
            {
                k[cnt++] = j;
                if (num / j != j)
                    tmp[cnt2++] = num / j;
            }
        for (int j=cnt2-1; j>=0; j--)
            k[cnt++] = tmp[j];
        for (int j=0; j<n; j++)
        {
            int pos = lower_bound(k, k+cnt, __gcd(num, a[j])) - k;
            con[pos]++;
        }
        ll out = 1;
        for (int x=cnt-1; x>=0; x--)
        {
            int cc = 0;
            for (int y=x; y<cnt; y++)
                if (k[y] % k[x] == 0)
                    cc += con[y];
            //printf("%I64d %d \n", k[x], cc);
            if (cc * 2 >= n)
            {
                out = k[x];
                break;
            }
        }
        if (out > ans)
            ans = out;
        for (int x=0; x<cnt; x++)
            con[x] = 0;
    }
    printf("%I64d\n", ans);
    return 0;
}
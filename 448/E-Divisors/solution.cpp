#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll M = 1e5;
 vector<ll> divs, d2;
ll x, k, cnt = 0;
 void solve(ll num, ll d)
{
    if (cnt >= M)
        return;
    if (num == 1 && cnt < M)
    {
        printf("1 ");
        cnt++;
        return;
    }
    if (d == k && cnt < M)
    {
        printf("%I64d ", num);
        cnt++;
        return;
    }
    for (int i=0; i<divs.size() && divs[i] <= num; i++)
        if (num % divs[i] == 0)
            solve(divs[i], d+1);
}
 int main()
{
    scanf("%I64d %I64d", &x, &k);
    if (x == 1)
    {
        printf("1 \n");
        return 0;
    }
    if (k > M)
    {
        for (int i=0; i<M; i++)
            printf("1 ");
        printf("\n");
        return 0;
    }
     for (ll i=1; i*i <= x; i++)
        if (x % i == 0)
        {
            divs.push_back(i);
            if (x / i != i)
                d2.push_back(x / i);
        }
     for (int i=d2.size()-1; i>=0; i--)
        divs.push_back(d2[i]);
     solve(x, 0);
     return 0;
}
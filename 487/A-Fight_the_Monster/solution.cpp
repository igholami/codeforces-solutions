#include <iostream>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N=1e4+10;
 int main()
{
    ll H1, A1, D1;
    cin >> H1 >> A1 >> D1;
    ll h2, a2, d2;
    cin >> h2 >> a2 >> d2;
    ll h, a, d;
    cin >> h >> a >> d;
     ll ans=2000000000;
    for (ll H=0; H<N; H++)
    {
        if (h*H >= ans)
            break;
        for (ll A=0; A<N; A++)
        {
            if (h*H + A*a >= ans)
                break;
            for (ll D=0; D<N; D++)
            {
                if (h*H + A*a + D*d >= ans)
                    break;
                ll h1 = H1 + H;
                ll a1 = A1 + A;
                ll d1 = D1 + D;
                 ll Q1 = max(a2 - d1, 0ll);
                ll Q2 = max(a1 - d2, 0ll);
                 if ((Q1 == 0 && Q2 != 0) || (Q1 != 0 && Q2 != 0 && (h1/Q1)+(h1%Q1>0) > (h2/Q2)+(h2%Q2>0) ))
                    ans=min(ans, H*h + D*d + A*a);
            }
        }
    }
    cout << ans;
}
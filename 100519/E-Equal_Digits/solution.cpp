#include<bits/stdc++.h>
 #define SZ(x) ((int(x.size())))
 typedef long long ll;
 using namespace std;
 ll N, D, mxt, mnk = 2, tmp, num;
 int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> D;
    if (N == 0 && D == 0)
    {
        cout << "2 1";
        return 0;
    }
    else if (N == 1)
    {
        if (D == 1)
            cout << "2 1";
        else
            cout << "2 0";
        return 0;
    }
    for (ll i = 2; i <= 40000000; i++)
    {
        tmp = 0;
        num = N;
        while (num % i == D)
        {
            tmp++;
            num /= i;
        }
        if (tmp > mxt)
        {
            mxt = tmp;
            mnk = i;
        }
    }
    if (mxt < 2)
    {
        if (D == 0 && mxt == 0)
        {
            mxt = 1;
            mnk = N;
        }
        else if (D > 0)
        {
            if (N % D == 0 && N / D >= 3)
            {
                mxt = 2;
                mnk = N / D - 1;
            }
            else if (mxt == 0 && N - D >= 2 && N > 2 * D)
            {
                mxt = 1;
                mnk = N - D;
            }
        }
    }
    cout << mnk << " " << mxt;
 return 0;
}
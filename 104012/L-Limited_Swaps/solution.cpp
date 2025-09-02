#include <bits/stdc++.h>
 #define f first
#define s second
#define pb push_back
#define mp make_pair
 using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
typedef pair<long long, long long> pll;
 const int N = 300500, inf = 1e9, mod = 998244353;
  void solve() {
    ll n;
    cin >> n;
    vector<ll> a(n), a2(n), b(n);
    for (ll i=0;i<n;i++)
    {
        cin >> a[i];
        a[i]--;
        a2[a[i]] = i;
    }
    for (ll i=0;i<n;i++)
    {
        cin >> b[i];
        b[i]--;
    }
    vector<ll> A;
    for (ll i=0;i<n;i++)
    {
        ll x = a2[b[i]];
        while (x!=i)
        {
            if (abs(a[x-1]-a[x])<2)
            {
                cout << -1 << endl;
                return;
            }
            A.push_back(x);
            swap(a[x],a[x-1]);
            a2[a[x]] = x;
            a2[a[x-1]] = x-1;
            x--;
        }
    }
    cout << A.size() << "\n";
    for (ll x: A) cout << x << " ";
}
 int main() {
//#ifdef DEBUG
//    freopen("input.txt", "r", stdin);
//#endif
    ios_base::sync_with_stdio(false);
    int t = 1;
//    cin >> t;
    for (int i = 1; i <= t; i++) {
//        cout << "Case #" << i << endl;
        solve();
    }
}
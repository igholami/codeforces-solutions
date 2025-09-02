#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e3 + 7;
 map<int, int> mp;
vector<int> ans;
 int main()
{
    ios::sync_with_stdio(false);
     int cnt = 0;
    int q;
    cin >> q;
    while (q--)
    {
        int x;
        cin >> x;
        if (x > 0)
            mp[x]++;
        if (x == 0)
            cnt++;
        if (x < 0)
        {
            if (mp[-x] > 0)
                mp[-x]--;
            else if (cnt > 0)
                ans.push_back(-x), cnt--;
            else
            {
                cout << "No\n";
                return 0;
            }
        }
    }
    cout << "Yes\n";
    for (auto x : ans)
        cout << x << " ";
    while (cnt--)
        cout << "1 ";
    cout << "\n";
}
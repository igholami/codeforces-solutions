//sobskdrbhvk
//remember the flying, that fucking bird dies ):(
#include <bits/stdc++.h>
 using namespace std;
 #define sz(x) ((long long)(x).size())
#define all(x) x.begin(),x.end()
 const int maxcnt = 26 * 26 * 26 * 26;
string s;
long long twocnt[26 * 26],
     ans[maxcnt];
int sum[10000 + 10][26];
vector<int> allans;
long long allcnt;
 int merge(int x, int y) {
    return x * 26 + y;
}
 int merge(int x, int y, int z) {
    return merge(merge(x, y), z);
}
 string getstr(int num, int t = 4) {
    if (t) {
        char c = num % 26 + 'a';
        return getstr(num / 26, t - 1) + c;
    }
    return "";
}
 bool cmp(int x, int y) {
    if (ans[x] * 100 / allcnt == ans[y] * 100 / allcnt)
        return x < y;
    return ans[x] > ans[y];
}
 int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("percentage.in", "r", stdin);
    freopen("percentage.out", "w", stdout);
    cin >> s;
    int n = sz(s);
    for (int i = 0; i < sz(s); i++)
        for (int j = 0; j < 26; j++)
            sum[i + 1][j] = sum[i][j] + (s[i] == 'a' + j);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 26 * 26; j++)
            for (int k = 0; k < 26; k++)
                ans[merge(j, s[i] - 'a', k)] += twocnt[j] * (sum[n][k] - sum[i + 1][k]);
        for (int j = 0; j < 26; j++)
            twocnt[merge(j, s[i] - 'a')] += sum[i][j];
    }
        allcnt = 1LL * n * (n - 1) * (n - 2) * (n - 3) / 24;
    for (int i = 0; i < maxcnt; i++)
        if (ans[i] * 100 / allcnt >= 1)
            allans.push_back(i);
        sort(all(allans), cmp);
    for (auto ans : allans)
        cout << getstr(ans) << " " << ::ans[ans] * 100 / allcnt << "%\n";
    long long tmp = 0;
    for (auto ans : allans)
        tmp += ::ans[ans];
    if (tmp != allcnt)
        cout << "Others less than 1%\n";
     return 0;
}
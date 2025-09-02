//sobskdrbhvk
//remember the flying, the bird dies ):(
#include <bits/stdc++.h>
 using namespace std;
 #define sz(x) ((int)(x).size())
#define smin(x, y) x = min(x, y)
 const int maxl = 17000000 + 10;
int par[maxl];
 char str[maxl];
unordered_map<string, string> mp;
 int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        string s, t;
        cin >> s >> t;
        mp[s] = t;
    }
    n = 0;
    string s;
    while (cin >> s) {
        if (s == "END")
            break;
        string &st = mp[s];
        for (int i = 0; i < sz(st); i++)
            str[n++] = st[i];
    }
        int match = 0;
    for (int i = 1; i < n; i++) {
        while (match and str[match] != str[i])
            match = par[match];
        match += str[i] == str[match];
        par[i + 1] = match;
    }
     int ans = n;
    for (int i = par[n]; i; i = par[i])
        if (n % (n - i) == 0)
            smin(ans, n - i);
    cout << ans << endl;
     return 0;
}
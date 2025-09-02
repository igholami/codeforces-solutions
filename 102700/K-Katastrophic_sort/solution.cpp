//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
typedef long double LD;
typedef pair<int, int> pii;
typedef pair<LL, LL> pll;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define smin(x, y) (x) = min((x), (y))
#define smax(x, y) (x) = max((x), (y))
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
 bool type(char c) {
    return 0 <= c and c <= '9';
}
 vector<string> split(string s) {
    vector<string> vec;
    for (int i = 0, r; i < sz(s); i = r) {
        r = i;
        while (r < sz(s) and type(s[i]) == type(s[r]))
            r++;
        vec.PB(s.substr(i, r - i));
    }
    return vec;
}
 bool is_less(string a, string b) {
    if (type(a[0]) == type('a'))
        return a < b;
    if (sz(a) == sz(b))
        return a < b;
    return sz(a) < sz(b);
}
 string read() {
    string s; cin >> s; return s;
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
    vector<string> a, b;
    a = split(read());
    b = split(read());
    for (int i = 0; i < sz(a); i++) {
        if (is_less(a[i], b[i]))
            return cout << "<" << endl, 0;
        if (is_less(b[i], a[i]))
            return cout << ">" << endl, 0;
    }
    return cout << "=" << endl, 0;
}
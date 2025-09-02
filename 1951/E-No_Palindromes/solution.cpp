#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <cmath>
#include <iomanip>
#include <bitset>
#include <unordered_map>
#include <unordered_set>
  using namespace std;
 void solve () {
    string s;
    cin >> s;
    vector<pair<char, int>> v;
    for (int i=0; i<s.size(); i++) {
        if (v.empty() or v.back().first != s[i]) {
            v.push_back({s[i], 1});
        } else {
            v.back().second++;
        }
    }
    if (v.size() % 2 == 0)
    {
        cout << "YES\n" << 1 << "\n" << s << "\n";
        return;
    }
    for (int i=1; i<v.size(); i+=2) {
        if (v[i].second > 1)
        {
            cout << "YES\n";
            cout << (v.size() - i) / 2 + 1 << "\n";
            for (int j=0; j<i; j ++)
                for (int l=0; l<v[j].second; l++)
                    cout << v[j].first;
            cout << v[i].first << " ";
            v[i].second--;
            for (int j=i; j<v.size(); j += 2) {
                for (int k = 0; k < 2; k++)
                    for (int l = 0; l < v[j + k].second; l++)
                        cout << v[j + k].first;
                cout << " ";
            }
            cout << "\n";
            return;
        }
        if (v[i+1].first != v[i-1].first || v[i+1].second != v[i-1].second) {
            cout << "YES\n";
            cout << (v.size() - i) / 2 << "\n";
            for (int j=0; j<=i+1; j ++)
                for (int l=0; l<v[j].second; l++)
                    cout << v[j].first;
            cout << " ";
            for (int j=i+2; j<v.size(); j += 2) {
                for (int k = 0; k < 2; k++)
                    for (int l = 0; l < v[j + k].second; l++)
                        cout << v[j + k].first;
                cout << " ";
            }
            cout << "\n";
            return;
        }
    }
    for (int i=1; i+2<v.size(); i++) {
        if (v[i].first != v[i+2].first) {
            cout << "YES\n" << 1 << "\n" << s << "\n";
            return;
        }
    }
    if (v.size() >= 5 && v[0].second > 1) {
        cout << "YES\n" << 2 << "\n";
        v[2].second--;
        for (int j=0; j<3; j ++)
            for (int l=0; l<v[j].second; l++)
                cout << v[j].first;
        cout << " ";
        v[2].second = 1;
        for (int j=2; j<v.size(); j++) {
            for (int l = 0; l < v[j].second; l++)
                cout << v[j].first;
        }
        cout << "\n";
        return;
    }
    cout << "NO\n";
}
 int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
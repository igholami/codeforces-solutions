#include <bits/stdc++.h>
 using namespace std;
 pair<int, vector<string>> Fill(int n, int m, bool horizontal, bool vertical, vector<string> grid) {
    int hr, hc, hans = -1;
    if (horizontal) {
        for (int i = 0; i < n; ++i) {
            int cur = 0;
            for (int j = 0; j < m; ++j) {
                if (grid[i][j] == '.') {
                    ++cur;
                } else {
                    if (hans < cur) {
                        hr = i; hc = j - 1; hans = cur;
                    }                
                    cur = 0;
                }
            }
            if (hans < cur) {
                hr = i; hc = m - 1; hans = cur;
            }
        }
    }
     int vr, vc, vans = -1;
    if (vertical) {
        for (int i = 0; i < m; ++i) {
            int cur = 0;
            for (int j = 0; j < n; ++j) {
                if (grid[j][i] == '.') {
                    ++cur;
                } else {
                    if (vans < cur) {
                        vc = i; vr = j - 1; vans = cur;
                    }                
                    cur = 0;
                }
            }
            if (vans < cur) {
                vc = i; vr = n - 1; vans = cur;
            }
        }
    }
        if (max(hans, vans) <= 0) {
        return {0, grid};
    }
    if (hans < vans) {
        while (vr >= 0 && grid[vr][vc] == '.') {
            grid[vr][vc] = '#';
            --vr;
        }
    } else {
        while (hc >= 0 && grid[hr][hc] == '.') {
            grid[hr][hc] = '#';
            --hc;
        }
    }
    return {max(hans, vans), grid};
}
 void run() {
    int n, m;
    cin >> n >> m;
    vector<string> grid(n);
    for (int i = 0; i < n; ++i) {
        cin >> grid[i];
    }
     // Vertical-vertical
    int num;
    vector<string> new_grid;
    tie(num, new_grid) = Fill(n, m, false, true, grid);
     int num2;
    tie(num2, new_grid) = Fill(n, m, false, true, new_grid);
    int ans = num + num2;
     // Horizontal-horizontal
    tie(num, new_grid) = Fill(n, m, true, false, grid);
     tie(num2, new_grid) = Fill(n, m, true, false, new_grid);
    ans = max(ans, num + num2);
     // Horizontal-vertical, they don't intersect
    tie(num, new_grid) = Fill(n, m, true, true, grid);
    tie(num2, new_grid) = Fill(n, m, true, true, new_grid);
    ans = max(ans, num + num2);
     // They intersect
    vector<vector<int>> left(n, vector<int>(m, 0)), right(n, vector<int>(m, 0)), up(n, vector<int>(m, 0)), down(n, vector<int>(m, 0));
    for (int i = 0; i < n; ++i) {
        int prev = -1;
        for (int j = 0; j < m; ++j) {
            if (grid[i][j] == '.') {
                if (prev == -1) {
                    prev = j;
                }
            } else {
                if (prev == -1) continue;
                for (int k = prev; k < j; ++k) {
                    left[i][k] = k - prev;
                    right[i][k] = j - k - 1;
                }
                prev = -1;
            }
        }
        if (prev == -1) continue;
        for (int k = prev; k < m; ++k) {
            left[i][k] = k - prev;
            right[i][k] = m - k - 1;
        }
    }
     for (int j = 0; j < m; ++j) {
        int prev = -1;
        for (int i = 0; i < n; ++i) {
            if (grid[i][j] == '.') {
                if (prev == -1) {
                    prev = i;
                }
            } else {
                if (prev == -1) continue;
                for (int k = prev; k < i; ++k) {
                    up[k][j] = k - prev;
                    down[k][j] = i - k - 1;
                }
                prev = -1;
            }
        }
        if (prev == -1) continue;
        for (int k = prev; k < n; ++k) {
            up[k][j] = k - prev;
            down[k][j] = n - k - 1;
        }
    }
     for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) if (grid[i][j] == '.') {
            int val = left[i][j] + up[i][j] + down[i][j] + right[i][j] + 1 - min({left[i][j], up[i][j], down[i][j], right[i][j]});
            ans = max(ans, val);
        }
    }
    cout << ans << endl;
}
 signed main() {
    ios::sync_with_stdio(0);
    cin.tie();
     int t = 1;
    cin >> t;
    for (int i = 0; i < t; ++i) {
        run();
    }
}
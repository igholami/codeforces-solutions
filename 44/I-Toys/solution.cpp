#include<bits/stdc++.h>
 #define SZ(x) ((int(x.size())))
 typedef long long ll;
typedef long double ld;
 using namespace std;
 const int maxn = 15;
int a[11] = {1, 1, 2, 5, 15, 52, 203, 877, 4140, 21147, 115975}, n;
unordered_set <int> s[maxn];
vector <vector <vector <int> > > vec[11];
vector <int> tmp;
 int main()
{
    ios::sync_with_stdio(0);
    cin >> n;
    cout << a[n];
    vec[1].push_back ({{1}});
    for (int i = 2; i <= n; i++)
    {
        for (int j = 0; j < SZ(vec[i - 1]); j++)
        {
            if (j & 1)
            {
                vec[i - 1][j].push_back ({i});
                vec[i].push_back (vec[i - 1][j]);
                vec[i - 1][j].pop_back();
                for (int k = SZ(vec[i - 1][j]) - 1; k >= 0; k--)
                {
                    vec[i - 1][j][k].push_back (i);
                    vec[i].push_back (vec[i - 1][j]);
                    vec[i - 1][j][k].pop_back();
                }
            }
            else
            {
                for (int k = 0; k < SZ(vec[i - 1][j]); k++)
                {
                    vec[i - 1][j][k].push_back (i);
                    vec[i].push_back (vec[i - 1][j]);
                    vec[i - 1][j][k].pop_back();
                }
                vec[i - 1][j].push_back ({i});
                vec[i].push_back (vec[i - 1][j]);
                vec[i - 1][j].pop_back();
            }
        }
    }
    for (int i = 0; i < SZ(vec[n]); i++)
    {
        for (int j = 0; j < SZ(vec[n][i]); j++)
            sort (vec[n][i][j].begin(), vec[n][i][j].end());
        sort (vec[n][i].begin(), vec[n][i].end());
        cout << endl;
        for (int j = 0; j < SZ(vec[n][i]); j++)
        {
            cout << "{";
            for (int k = 0; k < SZ(vec[n][i][j]); k++)
            {
                cout << vec[n][i][j][k];
                if (k < SZ(vec[n][i][j]) - 1)
                    cout << ",";
            }
            cout << "}";
            if (j < SZ(vec[n][i]) - 1)
                cout << ",";
        }
    }
 return 0;
}
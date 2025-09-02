#include <bits/stdc++.h>
using namespace std;
const int N = 1e3 + 7;
double p[N][N];
double e[N];
double k[N];
bool mark[N];
set<pair<double, int> > st;
int main()
{
    int n;
    cin >> n;
    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
        {
            int khar;
            scanf("%d", &khar);
            p[i][j] = khar / 100.;
        }
     for (int i=0; i<n; i++)
        k[i] = 1;
    st.insert(make_pair(0, n-1));
    k[n-1] = 0;
     while (!st.empty())
    {
        int ind = st.begin()->second;
        st.erase(st.begin());
        mark[ind] = 1;
        //cout << ind << " " << e[ind] << " " << k[ind] << "\n";
        for (int i=0; i<n; i++)
            if (!mark[i] && p[i][ind] != 0)
            {
                st.erase(make_pair(e[i], i));
                if (k[i] != 1)
                {
                    e[i] *= (1 - k[i]);
                    e[i] -= k[i];
                }
                e[i] += k[i] * p[i][ind] * (e[ind] + 1);
                k[i] *= (1 - p[i][ind]);
                if (k[i] != 1)
                {
                    e[i] += k[i];
                    e[i] /= (1 - k[i]);
                }
                st.insert(make_pair(e[i], i));
            }
    }
    cout.precision(12);
    cout << fixed;
    cout << e[0] << "\n";
    return 0;
}
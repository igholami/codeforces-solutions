#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int SS = 4 * N;
 #define int long long
#define double long double
 vector<int> cx, cy;
double px[N], py[N];
double psx[N], psy[N];
 pair<int, int> x[N], y[N];
 int X[N], Y[N];
double p1[N], p2[N];
 void compres(vector<int> &v)
{
 sort(v.begin(), v.end());
 v.resize(unique(v.begin(), v.end()) - v.begin());
}
int get_comp(int a, vector<int> &ca)
{
 return lower_bound(ca.begin(), ca.end(), a) - ca.begin();
}
 main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> x[i].first >> y[i].first >> x[i].second >> y[i].second;
 for (int i=0; i<m; i++)
 {
  cin >> X[i] >> Y[i] >> p1[i] >> p2[i];
  p1[i] /= 100;
  p2[i] /= 100;
  cx.push_back(X[i]);
  cy.push_back(Y[i]);
 }
 compres(cx);
 compres(cy);
  for (int i=0; i<m; i++)
 {
  X[i] = get_comp(X[i], cx);
  Y[i] = get_comp(Y[i], cy);
  px[X[i]] += (1 - px[X[i]]) * p2[i];
  py[Y[i]] += (1 - py[Y[i]]) * p1[i];
 }
  for (int i=0; i<cx.size(); i++)
  psx[i+1] = psx[i] + px[i];
 for (int i=0; i<cy.size(); i++)
  psy[i+1] = psy[i] + py[i];
   double ans = 0;
 for (int i=0; i<n; i++)
 {
  int vlen = y[i].second - y[i].first + 1;
  int hlen = x[i].second - x[i].first + 1;
  x[i].first = get_comp(x[i].first, cx);
  x[i].second = get_comp(x[i].second+1, cx);
  y[i].first = get_comp(y[i].first, cy);
  y[i].second = get_comp(y[i].second+1, cy);
  double sumx = psx[x[i].second] - psx[x[i].first];
  double sumy = psy[y[i].second] - psy[y[i].first];
  ans += sumx * (vlen - (y[i].second - y[i].first));
  ans += sumy * (hlen - (x[i].second - x[i].first));
  ans += ((y[i].second - y[i].first) * sumx + (x[i].second - x[i].first) * sumy - (sumx * sumy));
 }
 cout << setprecision(12);
 cout << fixed;
 cout << ans << "\n";
 return 0;
}
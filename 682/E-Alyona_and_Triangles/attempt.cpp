#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 5000 + 7;
ll x[N], y[N];
ll s, n;
 ll dis(int i, int j)
{
 return (x[i] - x[j]) * (x[i] - x[j]) + (y[i] - y[j]) * (y[i] - y[j]);
}
ll area(int i, int j, int k)
{
 ll res = (x[j] - x[i]) * (y[k] - y[i]) - (y[j] - y[i]) * (x[k] - x[k]); 
 return res;
}
pair<double, double> reflect(int i, int j, int k)
{
 double a = y[j] - y[i];
 double b = -(x[j] - x[i]);
 double c = -a * x[i] - b * y[i];
 double norm = sqrt(a*a + b*b);
 a /= norm;
 b /= norm;
 c /= norm;
 double dis_jabri = a * x[k] + b * y[k] + c;
 return {x[k] - 2 * a * dis_jabri, y[k] - 2 * b * dis_jabri};
}
  int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> s;
 for (int i=0; i<n; i++)
  cin >> x[i] >> y[i];
 int a = -1, b = -1;
 for (int i=0; i<n; i++)
  for (int j=i+1; j<n; j++)
   if (a == -1 || dis(i, j) > dis(a, b))
    a = i, b = j;
 int c = -1;
 for (int i=0; i<n; i++)
  if (c == -1 || abs(area(a, b, i)) > abs(area(a, b, c)) )
   c = i;
 auto C = reflect(a, b, c);
 cout << lround(C.first) << " " << lround(C.second) << "\n";
 cout << x[c] - x[b] + x[a] << " " << y[c] - y[b] + y[a] << "\n";
 cout << x[c] + x[b] - x[a] << " " << y[c] + y[b] - y[a] << "\n";
  return 0;
}
#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef double ld;
typedef complex<ld> point;
 const int LG = 21;
const int N = 1 << LG;
const ld pi = 3.1415926535897932384626433832795028841;
const ld eps = 0.5;
 point a[N];
bool mark[N];
vector<int> ans;
 inline void reverseIt(point *a)
{
 for (int i=0; i < N; i++)
 {
  int rev = 0;
  for (int j=0; j<LG; j++)
   if ((i >> j) & 1)
    rev |= 1 << (LG - 1 - j);
  if (i < rev)
   swap(a[i], a[rev]);
 }
}
 inline void fft(point *a, const int &inv)
{
 reverseIt(a);
 for (int len = 2; len <= N; len *= 2)
 {
  point wn = polar((ld)1, inv * 2 * pi / len);
  for (int i = 0; i < N; i += len)
  {
   int df = len / 2;
   point pw = point((ld)1, (ld)0);
   for (int j = 0; j < df; j++)
   {
    point x = a[i+j] + pw * a[i+j+df];
    point y = a[i+j] - pw * a[i+j+df];
    a[i+j] = x;
    a[i+j+df] = y;
    pw *= wn;
   }
  }
 }
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  a[x] = point((ld)1, (ld)0);
  mark[x] = 1;
 }
 fft(a, 1);
 for (int i=0; i<N; i++)
  a[i] *= a[i];
 fft(a, -1);
 for (int i=0; i<N; i++)
  a[i] /= N;
 /*for (int i=0; i<=m; i++)
  if (a[i].real() > eps)
   cout << i << " ";
 cout << "\n";*/
 for (int i=0; i<=m; i++)
  if (a[i].real() > eps && !mark[i])
  {
   cout << "NO\n";
   return 0;
  }
 for (int i=0; i<=m; i++)
  if (mark[i] && a[i].real() < eps)
   ans.push_back(i);
 cout << "YES\n";
 cout << ans.size() << "\n";
 for (auto x : ans)
  cout << x << " ";
 cout << "\n";
  return 0;
}
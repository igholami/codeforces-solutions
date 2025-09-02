#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int M = 3 * N;
int a[3*N], b[3*N];
string s;
int n;
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n;
 cin >> s;
 int h = 0, m = 0;
 for (int i=0; i+1<n; i++)
 {
  if (s[i] == 'h')
  {
   h++;
   a[n-1-i+h]++;
  }
  else
  {
   m++;
   a[n-1-i+m]++;
  }
 }
 for (int i=3*N-2; i>=0; i--)
  a[i] += a[i+1], b[i] += b[i+1];
 for (int i=0; i+1<3*N; i++)
 {
  a[i+1] += a[i] / 2, a[i] %= 2;
  b[i+1] += b[i] / 2, b[i] %= 2;
 }
 for (int i=3*N-1; i>=0; i--)
  if (a[i] > b[i])
  {
   cout << "H\n";
   return 0;
  }
  else if (a[i] < b[i])
  {
   cout << "M\n";
   return 0;
  }
 cout << "HM" << "\n";
 return 0;
}
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 50;
 int a[N];
string s;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 int cnt = 0;
 int ind = 0;
 int GCD = 0;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  if (a[i] & 1)
  {
   cnt++;
   ind = i;
  }
  GCD = __gcd(a[i], GCD);
 }
  if (cnt > 1)
 {
  cout << 0 << "\n";
  for (int i=0; i<n; i++)
   for (int j=0; j < a[i]; j++)
    cout << (char)(i + 'a');
  cout << "\n";
  return 0;
 }
 if (cnt == 1)
 {
  cout << 1 << "\n";
  for (int i=0; i<n; i++)
   for (int k=0; k<a[i] / 2; k++)
    cout << (char)(i + 'a');
  cout << (char)(ind + 'a');
  for (int i=n-1; i>=0; i--)
   for (int k=0; k<a[i] / 2; k++)
    cout << (char)(i + 'a');
  cout << "\n";
  return 0;
 }
  cout << GCD << "\n";
 for (int i=0; i<n; i++)
  for (int k=0; k<a[i] / GCD; k++)
   s.push_back(i + 'a');
 for (int i=n-1; i>=0; i--)
  for (int k=0; k<a[i] / GCD; k++)
   s.push_back(i + 'a');
 for (int i=0; i<GCD / 2; i++)
  cout << s;
 cout << "\n";
 return 0;
  return 0;
}
#include <bits/stdc++.h>
 using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int get(int a, int b)
{
 cout << "? " << a+1 << " " << b+1 << "\n" << flush;
 int res; cin >> res;
 return res;
}
 int a[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
  for (int i=1; i<n; i++)
  a[i] = get(0, i);
 int b = get(1, 2);
 a[0] = (a[1] + a[2] - b) / 2;
 for (int i=1; i<n; i++)
  a[i] -= a[0];
 cout << "! ";
 for (int i=0; i<n; i++)
  cout << a[i] << " ";
 cout << "\n" << flush;
 return 0;
}
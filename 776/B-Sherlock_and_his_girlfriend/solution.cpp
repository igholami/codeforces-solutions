#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 bool p[N] = {1, 1};
int n;
 int main()
{
 ios::sync_with_stdio(false);
  for (int i=2; i<N; i++)
  if (!p[i])
   for (int j=2*i; j<N; j+=i)
    p[j] = true;
 int n;
 cin >> n;
 if (n > 2)
  cout << 2 << "\n";
 else
  cout << 1 << "\n";
 for (int i=0; i<n; i++)
  if (!p[i+2])
   cout << 1 << " ";
  else
   cout << 2 << " ";
 cout << "\n";
  return 0;
}
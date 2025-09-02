#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
 bool p[N];
 int main()
{
 ios::sync_with_stdio(false);
  p[0] = p[1] = 1;
 for (int i=2; i<N; i++)
  if (!p[i])
   for (int j=2*i; j<N; j+=i)
    p[j] = true;
  int n; cin >> n;
 for (int i=1; i<=1000; i++)
  if (p[i*n+1])
  {
   cout << i << "\n";
   return 0;
  }
 return 0;
}
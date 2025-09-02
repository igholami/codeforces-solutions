#include <bits/stdc++.h>
 using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
ll p[N], q[N];
bool mark[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n-1; i++)
  cin >> p[i];
 int mn = 0;
 for (int i=0; i<n-1; i++)
 {
  q[i+1] = q[i] + p[i];
  if (q[i+1] < q[mn])
   mn = i+1;
 }
 ll fst = -q[mn] + 1;
 bool ok = true;
 for (int i=0; i<n; i++)
 {
  if (fst + q[i] < 1 || fst + q[i] > n || mark[fst+q[i]])
  {
   ok = false;
   break;
  }
  mark[fst + q[i]] = true;
 }
 if (!ok)
 {
  cout << "-1\n";
  return 0;
 }
 for (int i=0; i<n; i++)
  cout << fst + q[i] << " ";
 cout << "\n";
    return 0;
}
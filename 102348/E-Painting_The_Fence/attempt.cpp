#include <bits/stdc++.h>
using namespace std;
 const int N = 2e5 + 7;
int a[N];
 int main()
{
 int n, m, k;
 cin >> n >> m >> k;
 for (int i=0; i<m; i++)
  cin >> a[i];
  int mx = 0;
 for (int i=0; i<m; i++)
  if (a[mx] < a[i])
   mx = i;
 deque<int> x, y;
 for (int i=0; i<m; i++)
  if (i != mx)
   for (int j=0; j<a[i]; j++)
    x.push_back(i + 1);
 for (int i=0; i<a[mx]; i++)
  y.push_back(mx + 1);
 if (x.size() > y.size())
  x.swap(y);
 if (n / (n - a[mx] + 1) > k)
 {
  cout << "-1\n";
  return 0;
 }
 int cc = y.size() % (x.size() + 1);
 int t = y.size() / (x.size() + 1);
 int tmp = x.size();
 for (int i=0; i<=tmp; i++)
 {
  for (int j=0; j<t; j++)
  {
   cout << y.back() << " ";
   y.pop_back();
  }
  if (cc)
  {
   cout << y.back() << " ";
   y.pop_back();
   cc--;
  }
  if (i == tmp)
   continue;
  cout << x.back() << " ";
  x.pop_back();
 }
 cout << "\n";
}
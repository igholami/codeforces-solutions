#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
multiset<int, greater<int> > st;
int arr[N], m;
int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n*n; i++)
 {
  int t;
  cin >> t;
  st.insert(t);
 }
 m = 0;
 while (!st.empty())
 {
  arr[m] = *st.begin();
  st.erase(st.begin());
  for (int i=0; i<m; i++)
  {
   st.erase(st.find(__gcd(arr[i], arr[m])));
   st.erase(st.find(__gcd(arr[i], arr[m])));
  }
  m++;
 }
 for (int i=0; i<n; i++)
  cout << arr[i] << " ";
 cout << "\n";
 return 0;
}
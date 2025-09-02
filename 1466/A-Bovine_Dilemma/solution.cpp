#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 50 + 7;
 int x[N];
 int main() {
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 while(t--) {
  int n;
  cin >> n;
  set<int> st;
  for (int i=0; i<n; i++)
   cin >> x[i];
  for (int i=0; i<n; i++)
   for (int j=0; j<i; j++)
    st.insert(x[i] - x[j]);
  cout << st.size() << "\n";
 }
   return 0;
}
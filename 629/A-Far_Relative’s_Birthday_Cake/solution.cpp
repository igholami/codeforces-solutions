#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e2 + 7;
string s[N];
int main()
{
 ios::sync_with_stdio(false);
 int n, ans = 0;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> s[i];
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   for (int k=j+1; k<n; k++)
   {
    if (s[i][j] == 'C' && s[i][k] == 'C')
     ans++;
    if (s[j][i] == 'C' && s[k][i] == 'C')
     ans++;
   }
 cout << ans << "\n";
 return 0;
}
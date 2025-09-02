#include<bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 const int N = 2e5+7;
int t[N], ps[N];
char ch[N];
double ans[N];
 int main(){
 ios::sync_with_stdio(0);
 cin.tie(0); cout.tie(0);
  int n;
 cin >> n;
 for (int i=0; i<2*n; i++)
  cin >> ch[i] >> t[i];
 for (int i=0; i<2*n; i++)
  ps[i+1] = ps[i] + (ch[i] == '+' ? 1 : -1);
 double res = 0;
 for (int i=2*n-1; i>=0; i--)
 {
  if (ch[i] == '-')
  {
   res *= (double)(ps[i] - 1) / ps[i];
   res += 1.0 / ps[i] * t[i];
  }
  else
   ans[i] = res - t[i];
 }
 cout << setprecision(12) << fixed; 
 for (int i=0; i<2*n; i++)
  if (ch[i] == '+')
   cout << ans[i] << "\n";
 return 0;
}
#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N = 15;
   //   0   1   2    3    4      5    6     7    8       9
string num[N] = {"", "", "2", "3", "322", "5", "53", "7", "7222", "7332"};
 int main()
{
 ios :: sync_with_stdio(false);
  int n;
 cin >> n;
  string s, ans; 
 cin >> s;
  for (int i=0; i<n; i++)
 {
  int j = s[i]-'0';
  for (int k=0; k<num[j].size(); k++)
   ans.push_back(num[j][k]);
 }
  sort(ans.begin(), ans.end());
 reverse(ans.begin(), ans.end());
  cout << ans;
  return 0;
}
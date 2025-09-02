#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e6 + 7;
 string s;
int f[N];
int cnt[N];
 int main()
{
 cin >> s;
 int n = s.length();
  int k = 0;
 for (int i=1; i<n; i++)
 {
  while (k && s[i] != s[k])
   k = f[k];
  if (s[i] == s[k])
   k++;
  f[i+1] = k;
 }
  for (int i=1; i<n; i++)
  cnt[f[i]]++;
  k = f[n];
 while (k && cnt[k] == 0)
  k = f[k];
  if (k == 0)
 {
  cout << "Just a legend\n";
  return 0;
 }
  for (int i=0; i<k; i++)
  cout << s[i];
 cout << "\n";
 return 0; 
}
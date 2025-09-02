#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 string x[] = {"monday", "tuesday", "wednesday", "thursday", "friday", "saturday", "sunday"};
int c[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
 int main()
{
 ios::sync_with_stdio(false);
  string s, t;
 cin >> s >> t;
 int A, B;
 for (int i=0; i<7; i++)
  if (x[i] == s)
   A = i;
 for (int i=0; i<7; i++)
  if (x[i] == t)
   B = i;
 for (int i=0; i+1<12; i++)
  if (c[i] % 7 == (B - A + 7) % 7)
  {
   cout << "YES\n";
   return 0;
  }
  cout << "NO\n";
 return 0;
}
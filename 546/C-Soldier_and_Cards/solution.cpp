#include <iostream>
#include <algorithm>
#include <set>
#include <vector>
#include <cmath>
#include <queue>
 using namespace std;
 typedef long long ll;
 const int N = 5 * 1e6 + 10;
const int MAX = 5e6; 
 queue<int> q1, q2;
 int main()
{ 
 ios :: sync_with_stdio(false);
  int n;
 cin >> n;
  int k;
 cin >> k;
 for (int i=0; i<k; i++)
 {
  int t;
  cin >> t;
  q1.push(t);
 }
  cin >> k;
 for (int i=0; i<k; i++)
 {
  int t;
  cin >> t;
  q2.push(t);
 }
  for (int i=0; i<MAX; i++)
 {
  if (q1.front() > q2.front())
  {
   q1.push(q2.front());
   q1.push(q1.front());
   q1.pop();
   q2.pop();
  }
  else
  {
   q2.push(q1.front());
   q2.push(q2.front());
   q2.pop();
   q1.pop();
  }
  if (q1.empty())
  {
   cout << i+1 << " 2\n";
   return 0;
  }
  if (q2.empty())
  {
   cout << i+1 << " 1\n";
   return 0;
  }
 }
 cout << "-1\n";
 return 0;
}
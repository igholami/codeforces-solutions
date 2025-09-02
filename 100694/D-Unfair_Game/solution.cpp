#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
int a[N];
 int ans3[3][3] = {
 {1, 5, 9},
 {3, 4, 8},
 {2, 6, 7}
};
 int ans4[3][4] = {
 {1, 3, 10, 11},
 {2, 7, 8, 9},
 {4, 5, 6, 12}
};
 int ans5[3][5] = {
 {1, 3, 7, 14, 15},
 {2, 6, 10, 11, 13},
 {4, 5, 8, 9, 12}
};
 int main()
{
 int n;
 cin >> n;
 if (n <= 2)
 {
  cout << "FAIL\n";
  return 0;
 }
  cout << "WIN\n";
  if (n % 3 == 0)
 {
  for (int i=0; i<3; i++)
  {
   for (int j=0; j<3; j++)
    cout << ans3[i][j] << " ";
   for (int k=3; k<n; k++)
    cout << ans3[i][(k-3) % 3] + ((k-3)/3) * 9 + 9 << " ";
   cout << "\n";
  }
 }
 else if (n % 3 == 2)
 {
  for (int i=0; i<3; i++)
  {
   for (int j=0; j<5; j++)
    cout << ans5[i][j] << " ";
   for (int k=5; k<n; k++)
    cout << ans3[i][(k-5) % 3] + ((k-5)/3) * 9 + 15 << " ";
   cout << "\n";
  }
 }
 else
 {
  for (int i=0; i<3; i++)
  {
   for (int j=0; j<4; j++)
    cout << ans4[i][j] << " ";
   for (int k=4; k<n; k++)
    cout << ans3[i][(k-4) % 3] + ((k-4)/3) * 9 + 12 << " ";
   cout << "\n";
  }
 }
}
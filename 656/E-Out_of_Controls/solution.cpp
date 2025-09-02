#include <bits/stdc++.h>
using namespace std;
const int N = 15;
int n;
int a[N][N];
int mx = 0;
void solve(int i, int j, int k)
{
 a[j][k] = min(a[j][k], a[j][i] + a[i][k]);
 k < n-1 ? solve(i, j, k+1) : j < n-1 ? solve(i, j+1, 0) : i < n-1 ? solve(i+1, 0, 0) : (void)(0);
}
 void read(int i, int j)
{
 cin >> a[i][j];
 j < n-1 ? read(i, j+1) : i < n-1 ? read(i+1, 0) : (void)(0);
}
 void findmax(int i, int j)
{
 mx = max(mx, a[i][j]);
 j < n-1 ? findmax(i, j+1) : i < n-1 ? findmax(i+1, 0) : (void)(0);
}
 int main()
{
 cin >> n;
 read(0, 0);
 solve(0, 0, 0);
 findmax(0, 0);
 cout << mx << "\n";
 return 0;
}
#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <queue>
 using namespace std;
  typedef long long ll;
 const int N=500+5;
 int main()
{
    int a[3];
    cin >> a[0] >> a[1] >> a[2];
    int ans1=max(max(a[0]+a[1], a[0]*a[1])*a[2], max(a[0]+a[1], a[0]*a[1])+a[2]);
    int ans2=max(max(a[1]+a[2], a[1]*a[2])*a[0], max(a[1]+a[2], a[1]*a[2])+a[0]);
    cout << max(ans1, ans2);
}
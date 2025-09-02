#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <queue>
 using namespace std;
  typedef long long ll;
 const int N=5*1000+5;
 pair<int, int> a[N];
int ans[N];
 int main()
{
    int n;
    cin >> n;
    for (int i=1; i<=n; i++)
        cin >> a[i].first >> a[i].second;
     sort(a+1, a+1+n);
     for (int i=1; i<=n; i++)
        if (a[i].second>=ans[i-1])
            ans[i]=a[i].second;
        else
            ans[i]=a[i].first;
    cout << ans[n];
 }
#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
 using namespace std;
 typedef long long ll;
 const int N=2*100;
 int a[N];
int b[N];
bool mark[N];
pair<int ,int> p[N];
 int main()
{
    int n;
    cin >> n;
    for (int i=0; i<n; i++)
        cin >> a[i];
     int m;
    cin >> m;
    for (int i=0; i<m; i++)
        cin >> b[i];
     sort(a, a+n);
    sort(b, b+m);
     int ans=0;
     for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            if (abs(a[i]-b[j]) <= 1 && !mark[j])
            {
                mark[j]=1;
                ans++;
                break;
            }
     cout << ans;
 }
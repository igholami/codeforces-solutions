//#include <GOD>
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <map>
 #define ll long long
 using namespace std;
 const int N=100+10;
 pair<int, int> a[N];
  int main()
{
    int n, s;
    cin >> n >> s;
     for (int i=0; i<n; i++)
    {
        cin >> a[i].second >> a[i].first;
        if (a[i].first==0)
        {
            a[i].first=100;
            a[i].second--;
        }
    }
      sort(a,a+n);
     for (int i=0; i<n; i++)
        if (a[i].second+(a[i].first>0)<=s)
        {
            cout << 100-a[i].first;
            return 0;
        }
    cout << -1;
 }
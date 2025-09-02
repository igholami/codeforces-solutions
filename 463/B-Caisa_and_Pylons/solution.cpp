//#include <GOD>
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <map>
 #define ll long long
 using namespace std;
 const int N=100*1000+10;
  int main()
{
    int n,ans=0;
    cin >> n;
    for (int i=0; i<n; i++)
    {
        int h;
        cin >> h;
        ans=max(ans,h);
    }
    cout << ans;
 }
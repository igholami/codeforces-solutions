//#include <GOD>
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <map>
 #define ll long long
 using namespace std;
  int main()
{
    int n,ans=0;
    cin >> n;
    vector<int> v;
    v.push_back(0);
    for (int i=0; i<n; i++)
    {
        int t;
        cin >> t;
        if (t==1)
            ans++;
        v.push_back(t);
    }
    for (int i=1; i<v.size(); i++)
        if (v[i]==1 && v[i-1]==0)
            ans++;
    cout << max(ans-1,0);
 }
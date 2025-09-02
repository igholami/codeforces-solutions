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
    int n;
    cin >> n;
    string s,t;
    cin >> s;
    s[n-1]=0;
    int ans=0;
    while (s[ans]=='1')
        ans++;
    cout << ++ans;
}
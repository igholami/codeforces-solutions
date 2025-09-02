#include <iostream>
#include <cmath>
#include <algorithm>
#include <cstring>
 using namespace std;
 typedef long long ll;
 const int N = 1001;
 string s;
 int main()
{
    ios::sync_with_stdio(false);
     cin >> s;
    int n = s.length();
     int o = -1;
     bool flag = 0;
    for (int i=0; i<n; i++)
        if ((s[i]-'0') % 2 == 0 && s[i]-'0' < s[n-1]-'0')
        {
            swap(s[n-1], s[i]);
            flag = 1;
            break;
        }
     if (!flag)
        for (int i=n-1; i>=0; i--)
            if ((s[i]-'0') % 2 == 0)
            {
                swap(s[n-1], s[i]);
                flag = 1;
                break;
            }
    if (flag)
        cout << s;
    else
        cout << -1;
     return 0;
 }
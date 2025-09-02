#include <iostream>
#include <cmath>
#include <algorithm>
#include <string>
 using namespace std;
 const int N = 1500;
 string s;
string t[N];
 int main()
{
    int n;
    cin >> n;
     cin >> s;
     for (int i=0; i<n; i++)
    {
        t[i].resize(n);
        for (int j=0; j<n; j++)
        {
            int pos = (i+j) % n;
            t[i][j] = s[pos];
        }
    }
     for (int i=0; i<n; i++)
    {
        int rem = t[i][0] - '0';
        for (int j=0; j<n; j++)
        {
            t[i][j] -= rem;
            if (t[i][j] < '0')
                t[i][j] += 10;
        }
    }
     sort(t, t+n);
     cout << t[0];
}
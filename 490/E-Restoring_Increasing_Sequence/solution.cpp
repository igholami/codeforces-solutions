#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 10;
const int M = 10;
  string s[N];
int len[N];
 bool fix(string &t, string & s)
{
    for (int i=0; i<=M; i++)
    {
        if (i == M || (s[i] != '?' && t[i] != s[i]))
        {
            for (int j=0; j<M; j++)
                if (s[j] != '0')
                {
                    if (s[j] == '?' && t[j] == '0')
                    {
                        s[j] = '1';
                        for (int k=j; k<M; k++)
                            if (s[k] == '?')
                                s[k] = '0';
                        return 1;
                    }
                    break;
                }
            if (t[i] < s[i])
            {
                for (int j=i; j<M; j++)
                    if (s[j] == '?')
                        s[j] = '0';
                for (int j=0; j<i; j++)
                    if (s[j] == '?')
                        s[j] = t[j];
                return 1;
            }
            if (i == M || t[i] > s[i])
            {
                bool flag = 0;
                for (int j=i-1; j>=0; j--)
                    if (s[j] == '?')
                    {
                        if (flag)
                            s[j] = t[j];
                        else
                        if (t[j] == '9')
                            s[j] = '0';
                        else
                        {
                            s[j] = t[j] + 1;
                            flag = 1;
                        }
                    }
                for (int j=i; j<M; j++)
                    if (s[j] == '?')
                        s[j] = '0';
                if (flag)
                    return 1;
                else
                    return 0;
            }
        }
    }
}
 int main()
{
    ios::sync_with_stdio();
     int n;
    cin >> n;
      for (int i=0; i<M; i++)
        s[0].push_back('0');
    len[0] = 0;
    for (int i=1; i<=n; i++)
    {
        cin >> s[i];
         int l = s[i].length();
        len[i] = l;
         if (len[i-1] > l)
        {
            cout << "NO";
            return 0;
        }
         for (int j=0; j<M-l; j++)
            s[i] = "0" + s[i];
     }
     for (int i=1; i<=n; i++)
    {
        if (!fix(s[i-1], s[i]))
        {
            cout << "NO";
            return 0;
        }
         //cout << s[i] << "\n";
     }
     cout << "YES\n";
    for (int i=1; i<=n; i++)
    {
        bool flag = 0;
        for (int j=0; j<M; j++)
            if (flag || s[i][j] != '0')
            {
                flag = 1;
                cout << s[i][j];
            }
        cout << "\n";
    }
}
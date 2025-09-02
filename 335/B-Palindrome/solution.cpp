#include <iostream>
#include <algorithm>
#include <stack>
 using namespace std;
 typedef long long ll;
 const int N = 2600 + 10;
const int M = 26;
 int dp[N][N];
int type[N][N];
int num[M];
 int main()
{
    ios::sync_with_stdio();
     string s;
    cin >> s;
    int n=s.length();
     for (int i=0; i<n; i++)
        num[s[i]-'a']++;
     for (int i=0; i<M; i++)
        if (num[i] >= 100)
        {
            for (int j=0; j<100; j++)
                cout << char(i+'a');
            return 0;
        }
     for (int i=0; i<n; i++)
        dp[i][i+1] = 1;
     int l=0, r=n;
    bool flag=0;
     for (int i=2; i<=n; i++)
    {
        for (int j=0; j+i<=n; j++)
        {
            if (s[j] == s[j+i-1])
            {
                dp[j][j+i] = dp[j+1][j+i-1] + 2;
                type[j][j+i] = 1;
            }
            else
            {
                if (dp[j][j+i-1] > dp[j+1][j+i])
                {
                    dp[j][j+i] = dp[j][j+i-1];
                    type[j][j+i] = 2;
                }
                else
                {
                    dp[j][j+i] = dp[j+1][j+i];
                    type[j][j+i] = 3;
                }
            }
        }
    }
    stack<char> st;
    while (r - l > 1)
    {
        if (st.size() == 50)
            break;
        if (type[l][r] == 1)
        {
            cout << s[l];
            st.push(s[l]);
            l++, r--;
        }
        else if (type[l][r] == 2)
            r--;
        else if (type[l][r] == 3)
            l++;
    }
    if (r - l == 1 && st.size() != 50)
        cout << s[l];
    while (!st.empty())
    {
        cout << st.top();
        st.pop();
    }
}
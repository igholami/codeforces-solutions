#include <iostream>
#include <vector>
#include <queue>
 using namespace std;
 #define ll long long
 struct t{
    char a;
    int r, c;
};
 const ll maxN=5*100+10;
ll n, m;
vector<t> ans;
 string s[maxN];
 void dfs(int r, int c, bool t)
{
    if (r>=n || r<0 || c>=m || c<0 || s[r][c]=='#')
        return;
    s[r][c]='#';
    ans.push_back({'B', r+1, c+1});
    //cout << "B " << r+1 << " " << c+1 << endl;
    dfs(r+1, c, 1);
    dfs(r-1, c, 1);
    dfs(r, c+1, 1);
    dfs(r, c-1, 1);
    if (t==1)
    {
        ans.push_back({'D', r+1, c+1});
        //cout << "D " << r+1 << " " << c+1 << endl;
        ans.push_back({'R', r+1, c+1});
        //cout << "R " << r+1 << " " << c+1 << endl;
    }
}
  int main()
{
    ios::sync_with_stdio();
    cin >> n >> m;
    for (int i=0; i<n; i++)
        cin >> s[i];
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            if (s[i][j]=='.')
                dfs(i, j, 0);
    cout << ans.size() << endl;
     for (int i=0; i<ans.size(); i++)
        cout << ans[i].a << " " << ans[i].r << " " << ans[i].c << "\n";
}
#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <queue>
#include <map>
#include <stack>
#include <deque>
#include <iomanip>
#include <fstream>
 using namespace std;
 #define ln endl
typedef long long ll;
 const int N=110;
 bool a[N][N], b[N][N];
 int main()
{
    int n, m;
    cin >> n >> m;
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
        {
            cin >> b[i][j];
            a[i][j]=1;
        }
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            if (!b[i][j])
            {
                for (int k=0; k<n; k++)
                    a[k][j]=0;
                for (int k=0; k<m; k++)
                    a[i][k]=0;
            }
     for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            if (b[i][j])
            {
                bool flag=0;
                for (int k=0; k<n; k++)
                    if (a[k][j])
                        flag=1;
                for (int k=0; k<m; k++)
                    if (a[i][k])
                        flag=1;
                if (!flag)
                {
                    cout << "NO";
                    return 0;
                }
            }
    cout << "YES" << endl;
    for (int i=0; i<n; i++){
        for (int j=0; j<m; j++)
            cout << a[i][j] << " ";
        cout << endl;
    }
}
#include <iostream>
#include <cmath>
#include <algorithm>
#include <cstring>
 using namespace std;
 typedef long long ll;
  const int N = 110;
  string name[2];
int team[N];
int num[N];
char card[N];
int time[N];
bool mark[2][N];
   int main()
{
    cin >> name[0];
    cin >> name[1];
     int n;
    cin >> n;
     for (int i=0; i<n; i++)
    {
        char s;
        cin >> time[i];
        cin >> s;
        if (s=='a')
            team[i] = 1;
        else
            team[i] = 0;
        cin >> num[i];
        cin >> card[i];
    }
     for (int i=0; i<n; i++)
    {
        bool flag=0;
        if (card[i] == 'r')
            flag=1;
        else
            for (int j=0; j<i; j++)
                if (team[i] == team[j] && num[i] == num[j])
                {
                    flag=1;
                    break;
                }
        if (flag && !mark[team[i]][num[i]])
        {
            mark[team[i]][num[i]] = 1;
            cout << name[team[i]] << " " << num[i] << " " << time[i] << endl;
        }
    }
}
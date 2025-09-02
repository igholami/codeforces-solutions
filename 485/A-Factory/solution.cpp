#include <iostream>
 using namespace std;
 const int N=100*1000+10;
bool mark[N];
 int main ()
{
    int a, m;
    cin >> a >> m;
    while (true)
    {
        a %= m;
        if (a==0)
        {
            cout << "Yes";
            return 0;
        }
        if (mark[a])
        {
            cout << "No";
            return 0;
        }
        mark[a]=1;
        a *= 2;
    }
}
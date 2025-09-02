//#include <GOD>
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
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
#define ff first
#define ss second
#define pb push_back
#define vi vector<int>
#define pii pair<int, int>
 typedef long long ll;
 struct point{
    int x,y;
};
 const long long  N=100+10;
 point t[4], b[4];
 int IsOrthogonal(point a, point b, point c)
{
    return (b.x - a.x) * (b.x - c.x) + (b.y - a.y) * (b.y - c.y) == 0;
}
 int IsRectangle(point a, point b, point c, point d)
{
    bool flag=0, flag2=0;
    double A=sqrt((a.x-b.x)*(a.x-b.x)+(a.y-b.y)*(a.y-b.y));
    double B=sqrt((b.x-c.x)*(b.x-c.x)+(b.y-c.y)*(b.y-c.y));
    if (A>0 && B>0)
        flag=1;
    if (A == B)
        flag2=1;
    return
        flag &&
        flag2 &&
        IsOrthogonal(a, b, c) &&
        IsOrthogonal(b, c, d) &&
        IsOrthogonal(c, d, a) &&
        IsOrthogonal(d, a, b);
}
 int IsRectangleAnyOrder(point a, point b, point c, point d)
{
    return IsRectangle(a, b, c, d) ||
           IsRectangle(b, c, a, d) ||
           IsRectangle(c, a, b, d);
    /*return IsRectangle(a, b, c, d) ||
           IsRectangle(a, b, d, c) ||
           IsRectangle(a, c, b, d) ||
           IsRectangle(a, c, d, b) ||
           IsRectangle(a, d, b, c) ||
           IsRectangle(a, d, c, b);*/
}
 void rot(point &a, point base)
{
    int x=a.x-base.x;
    int y=a.y-base.y;
    swap(x,y);
    x *= -1;
    x+=base.x;
    y+=base.y;
    a.x=x;
    a.y=y;
}
 int solve()
{
    int ans=100;
    for (int i1=0; i1<4; i1++)
    {
        for (int i2=0; i2<4; i2++)
        {
            for (int i3=0; i3<4; i3++)
            {
                for (int i4=0; i4<4; i4++)
                {
                    if (IsRectangleAnyOrder(t[0], t[1], t[2], t[3]))
                    {
                  /*      cout << t[0].x << "  " << t[0].y << endl;
                        cout << t[1].x << "  " << t[1].y << endl;
                        cout << t[2].x << "  " << t[2].y << endl;
                        cout << t[3].x << "  " << t[3].y << endl;
                        cout << endl << endl;
                        int x;
                        cin >> x;
                        cout << endl << endl;*/
                        int out=i1+i2+i3+i4;
                        ans=min(ans,out);
                    }
                    rot(t[3], b[3]);
                }
                rot(t[2], b[2]);
            }
            rot(t[1], b[1]);
        }
        rot(t[0], b[0]);
    }
    if (ans==100)
        return -1;
    else
        return ans;
}
 int main()
{
    int n;
    cin >> n;
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<4; j++)
            cin >> t[j].x >> t[j].y >> b[j].x >> b[j].y;
        cout << solve() << endl;
    }
}
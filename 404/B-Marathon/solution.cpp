#include <iostream>
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include <cmath>
#include <ctime>
 #define rep(i, n) for(i = 0; i < n; i++)
using namespace std;
long long min(long long x,long long y){return (x<y)?x:y;}
long long max(long long x,long long y){return (x>y)?x:y;}
 const int N=100009;
long long n,m,e,i,u,w,mx,z,sum,l,r,best,cnt,g,j,k,t,ans,axs;
double x,y,a,d,p,q,ln,go;
string s;
  int main()
{
    cin >> a >> d;
    while (d >= (a * 4)) d -= (a * 4);
    axs = 3;
    ln = a;
    ln -= a;
    ln = a;
    cin >> n;
    rep(i, n) {
        go = d;
        while (go != 0) {
            double dd = min(ln, go);
            if (axs == 1) {
                x -= dd;
                ln = x;
                if (!ln) {ln = a;
                    axs++;}
            } else if (axs == 2) {
                y -= dd;
                ln = y;
                if (!ln) {ln = a;
                    axs++;}
            } else if (axs == 3) {
                x += dd;
                ln = a - x;
                if (!ln) {ln = a;
                    axs++;}
            } else if (axs == 4) {
                y += dd;
                ln = a - y;
                if (!ln) {ln = a;
                    axs = 1;}
            }
            go -= dd;
        }
    printf("%e %e\n", x, y);
    }
    cout << endl;
    return 0;
}
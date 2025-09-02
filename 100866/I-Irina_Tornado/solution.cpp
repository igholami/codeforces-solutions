//sobskdrbhvk
//remember the flying, the bird dies ):(
#include <bits/stdc++.h>
 using namespace std;
 const int maxn=25025;
const int maxx=512;
 int n;
 int xseg[maxx][maxx];
int yseg[maxx][maxx];
 pair<int,int> par[maxx][maxx];
 pair<int,int> get(int x,int y)
{
    if(par[x][y].first<0)
        return {x,y};
    return par[x][y]=get(par[x][y].first, par[x][y].second);
}
 int get_area(int x,int y)
{
    int X=get(x,y).first;
    int Y=get(x,y).second;
     return -par[X][Y].first;
}
 void merge(int x,int y,int a,int b){
    //cout<<"merge ("<<x<<","<<y<<")  ("<<a<<","<<b<<")"<<endl;
        int X=get(x,y).first;
    int Y=get(x,y).second;
     int A=get(a,b).first;
    int B=get(a,b).second;
     if(A==X and B==Y)
        return;
     if(par[X][Y].first>par[A][B].first){
        swap(X,A);
        swap(Y,B);
    }
     par[X][Y].first+=par[A][B].first;
    par[A][B]={X,Y};
}
 int main() {
    for(int i=0;i<maxx;i++)
        for(int j=0;j<maxx;j++)
            par[i][j].first=-1;
     ios::sync_with_stdio(0);cin.tie(0);
     cin >> n;
    for (int i = 0; i < n; i++) {
        int x, y, xx, yy;
        cin >> x >> y >> xx >> yy;
        if (x > xx) swap(x, xx);
        if (y > yy) swap(y, yy);
        if (x == xx) {
            xseg[x][y]++;
            xseg[x][yy]--;
        }
        else {
            yseg[y][x]++;
            yseg[y][xx]--;
        }
    }
    for (int i = 0; i < maxx; i++)
        for (int j = 1; j < maxx; j++) {
            xseg[i][j] += xseg[i][j - 1];
            yseg[i][j] += yseg[i][j - 1];
        }
    for (int i = 0; i + 1 < maxx; i++)
        for (int j = 0; j + 1 < maxx; j++) {
            if (!xseg[i+1][j])
                merge(i, j, i + 1, j);
            if (!yseg[j+1][i])
                merge(i, j, i, j + 1);
        }
    int area = get_area(0, 0);
    //cout<<"area = "<<area<<endl;
    //cout<<"area2 = "<<get_area(2,2)<<endl;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x, y, xx, yy;
        cin >> x >> y >> xx >> yy;
        if (x > xx) swap(x, xx);
        if (y > yy) swap(y, yy);
        if (x == xx)
            merge(x - 1, y, x, y);
        if (y == yy)
            merge(x, y - 1, x, y);
    }
    cout << get_area(0, 0) - area << endl;
    return 0;
}
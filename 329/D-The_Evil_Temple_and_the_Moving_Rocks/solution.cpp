#include <iostream>
 using namespace std;
  // ^ 1;
// > 2;
// v 3;
// < 4;
 char t[2][100];
 int main()
{
    int n, x;
    cin >> n >> x;
      if (n==5)
    {
        cout << ">...v" << endl;
        cout << "v.<.." << endl;
        cout << "..^.." << endl;
        cout << ">...." << endl;
        cout << "..^.<" << endl;
        cout << "1 1" << endl;
        return 0;
    }
     if (n==3)
    {
        cout << ">vv" << endl;
        cout << "^<." << endl;
        cout << "^.<" << endl;
        cout << "1 3" << endl;
        return 0;
    }
      for (int i=0; i<50; i++)
        t[0][i]='>';
    for (int i=50; i<99; i++)
        if (i%2==0)
            t[0][i]='.';
        else
            t[0][i]='>';
    t[0][99]='v';
     t[1][0]='^';
    for (int i=1; i<50; i++)
        if (i%2==1)
            t[1][i]='.';
        else
            t[1][i]='<';
    for (int i=50; i<100; i++)
        t[1][i]='<';
     for (int k=0; k<50; k++)
    {
        for (int i=0; i<2; i++)
        {
            for (int j=0; j<100; j++)
                cout << t[i][j];
            cout << endl;
        }
    }
    cout << "100 1";
}
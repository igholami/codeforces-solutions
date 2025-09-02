#include <iostream>
#include <string>
 using namespace std;
 typedef long long ll;
  void print(int a0, int a1, int a2)
{
    for (int i=0; i<a0; i++)
        cout << "|";
    cout << "+";
    for (int i=0; i<a1; i++)
        cout << "|";
    cout << "=";
    for (int i=0; i<a2; i++)
        cout << "|";
}
 int a[3];
 int main ()
{
    ios::sync_with_stdio();
    string s;
    cin >> s;
    int x=0;
    for (int i=0; i<s.length(); i++)
        if (s[i]=='|')
            a[x]++;
        else
            x++;
     cerr << a[0] << " " << a[1] << " " << a[2] << endl;
     if (a[0]+a[1]==a[2])
        print(a[0], a[1], a[2]);
    else if (a[0]+a[1]-1 == a[2]+1)
    {
        if (a[1]>1)
            print(a[0], a[1]-1, a[2]+1);
        else if (a[0]>1)
            print(a[0]-1, a[1], a[2]+1);
    }
    else if (a[0]+a[1]+1 == a[2]-1 && a[2]>1)
        print(a[0], a[1]+1, a[2]-1);
    else
        cout << "Impossible";
  }
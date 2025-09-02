#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <stack>
 using namespace std;
 typedef long long ll;
 const int N = 10;
 int way[N] = {2, 7, 2, 3, 3, 4, 2, 5, 1, 2};
 int main()
{
    string s;
    cin >> s;
    cout << way[s[0]-'0'] * way[s[1]-'0'];
}
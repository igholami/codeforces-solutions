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
 int main()
{
    ll n;
    ll ans=0;
    cin >> n;
    if (n%2==0)
        cout << n/2;
    else
        cout << n/2-n;
}
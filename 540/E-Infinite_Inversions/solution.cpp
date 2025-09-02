#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <cstdio>
#include <set>
#include <map>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 1e5 + 100;
const ll INF = 2e9 + 7;
const ll MOD = 1e9 + 7;
 set<int> st;
map<int, int> mp;
vector<int> a, b;
int temp[2 * N];
 int sa[N], sb[N];
 ll inver;
  void Merge(int l, int q, int r)
{
    int p1=l,p2=q,count=0;
     while (p1<q && p2<r)
    {
        if (a[p1]<a[p2])
        {
            temp[count] = a[p1];
            inver += p2 - q;
            p1++, count++;
        }
        else
        {
            temp[count] = a[p2];
            p2++, count++;
        }
    }
    while (p1<q)
    {
        temp[count]=a[p1];
        inver += p2 - q;
        p1++,count++;
    }
    while (p2<r)
    {
        temp[count]=a[p2];
        p2++,count++;
    }
     for (int i=0; i<r-l; i++)
        a[i+l]=temp[i];
}
 void MergeSort(int l, int r)
{
    if (r-l<=1)
        return;
     int q=(r+l)/2;
     MergeSort(l,q);
    MergeSort(q,r);
 Merge(l,q,r);
}
   int main()
{
 ios :: sync_with_stdio(false);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
 {
  cin >> sa[i] >> sb[i];
  st.insert(sa[i]);
  st.insert(sb[i]);
 }
  for (set<int> :: iterator it=st.begin(); it != st.end(); it++)
 {
  mp[*it] = a.size();
  a.push_back(*it);
  b.push_back(*it);
 }
  for (int i=0; i<n; i++)
 {
  swap(a[mp[sa[i]]], a[mp[sb[i]]]);
  swap(b[mp[sa[i]]], b[mp[sb[i]]]);
 }
  MergeSort(0, a.size());
  for (int i=0; i<a.size(); i++)
 {
  if (b[i] > a[i])
  {
   inver += b[i] - a[i] - 1 - (mp[b[i]] - 1 - mp[a[i]]);
  }
  else
  if (a[i] > b[i])
  {
   inver += a[i] - b[i] - 1 - (mp[a[i]] - 1 - mp[b[i]]);
  }
 }
  cout << inver << "\n";
  return 0;
}
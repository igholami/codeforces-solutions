#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 struct node {
 int val;
 int sign;
 node* left;
 node* right;
  node(int value) {
  left = NULL;
  right = NULL;
  val = value;
 }
};
 int parse(string s, node** a, int len) {
 for (auto c : s) {
  if (c == 'C') {
   a[len] = a[len-1];
   len ++;
  } else if (c == 'D') {
   len --;
  } else if (c == 'L') {
   if (a[len-1]->right == NULL)
    return -1;
   a[len-1] = a[len-1] -> right;
  } else if (c == 'P') {
   node* x = new node(-1);
   x->left = a[len-2];
   x->right = a[len-1];
   a[len-2] = x;
   len -= 1;
  } else if (c == 'R') {
   if (a[len-1]->right == NULL)
    return -1;
   a[len-1] = a[len-1] -> left;
  } else if (c == 'S') {
   swap(a[len-1], a[len-2]);
  } else if (c == 'U') {
   if (a[len-1]->right == NULL)
    return -1;
   a[len] = a[len-1]->right;
   a[len-1] = a[len-1]->left;
   len += 1;
  }
 }
 return len;
}
 bool equal(node* a, node* b) {
 if (a == b)
  return true;
 else
  return false;
 if (a->val != b->val)
  return false;
 if (a->right == NULL && b->right != NULL)
  return false;
 if (a->right != NULL && b->right == NULL)
  return false;
 if (a->right == NULL && b->right == NULL)
  return true;
 return equal(a->right, b->right) && equal(a->left, b->left);
}
 const int N = 2e4 + 7;
node* a[N];
node* b[N];
  int main()
{
 string s, t;
 cin >> s >> t;
 int len = (int)max(s.size(), t.size()) + 3;
  for (int i=0; i<len; i++) {
  a[i] = new node(i);
  b[i] = a[i];
 }
 int res1 = parse(s, a, len);
 int res2 = parse(t, b, len);
 bool ok = false;
 if (res1 == -1 && res2 == -1)
  ok = true;
 else if (res1 == -1 || res2 == -1 || res1 != res2);
 else {
  ok = true;
  for (int i=0; i<res1; i++)
   if (!equal(a[i], b[i]))
    ok = false;
 }
 if (ok)
  cout << "True\n";
 else
  cout << "False\n";
   }
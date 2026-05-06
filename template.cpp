#include <bits/stdc++.h>
using namespace std;

void setIO(string);

int main()
{
  setIO("name");
  return 0;
}

void setIO(string name) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  if(!name.empty()) {
    freopen((name+".in").c_str(), "r", stdin);
    freopen((name+".out").c_str(), "w", stdout);
  }
}

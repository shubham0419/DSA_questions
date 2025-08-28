#include <iostream>
using namespace std;

bool getKthbit(int n,int k){
  return (n>>(k-1)) & 1;
}

int main() {
  string ans = getKthbit(8,2)?"Yes":"No";
  cout<<ans;
  return 0;
}
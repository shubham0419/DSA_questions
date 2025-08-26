#include <iostream>
using namespace std;

int getSum(int s){
  if(s==0){
    return 0;
  }
  // cout<<s[n];
  return getSum(s/10) + s%10;
}

int main() {
  int s = 1234;
  cout<<getSum(s);
  return 0;
}
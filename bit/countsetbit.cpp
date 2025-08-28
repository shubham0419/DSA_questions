#include <iostream>
using namespace std;

int countSetBit(int n){
  int res =0;
  while(n>0){
    // when binary number is subtracted by 1 then all the trailing 0 is converted to 1 and last set bit is converted to 0
    // so & of n , n-1 will remove the last 1 from n;
    n = n & (n-1);
    res++;
  }
  return res;
}

int main() {
  cout<<countSetBit(3);
  return 0;
}
#include <iostream>
using namespace std;

int getCuts(int n,int a,int b,int c){
  if(n<0){
    return -1;
  }
  if(n==0){
    return 0;
  }

  int res = max(getCuts(n-a,a,b,c),max(getCuts(n-b,a,b,c),getCuts(n-c,a,b,c)));
  if(res == -1){
    return -1;
  }
  return res+1;

}

int main() {
  int a =2,b=5,c=1;
  cout<<getCuts(5,a,b,c);
  return 0;
}
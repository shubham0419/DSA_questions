#include <iostream>
using namespace std;


int countSubarraySum(int arr[],int n,int sum){
  if(n==0){
    return (sum==0)?1:0;
  }

  return countSubarraySum(arr,n-1,sum) + countSubarraySum(arr,n-1,sum-arr[n-1]);
}

int main() {
  int arr[4] = {10,20,15,5};
  cout<<countSubarraySum(arr,4,25);
  return 0;
}
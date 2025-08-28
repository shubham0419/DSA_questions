#include <iostream>
using namespace std;

void permute(string s, int i=0){
  if(s.length()-1==i){
    cout<<s<<" ";
    return;
  }

  for(int j=i;j<s.length();j++){
    swap(s[i],s[j]);
    permute(s,i+1),
    swap(s[j],s[i]);
  }
}

int main() {
  permute("abcd");
  return 0;
}
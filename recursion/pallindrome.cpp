#include <iostream>
using namespace std;

bool check(string s){
  if(s.size()==0){
    return true;
  }

  if(s[0] != s[s.size()-1]){
    return false;
  }
  return check(s.substr(1,s.size()-2));
}

int main() {
    cout<<check("aabbcgbbaa");
  return 0;
}
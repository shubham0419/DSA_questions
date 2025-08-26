#include <iostream>
using namespace std;

void subsets(string s,string curr,int i){

  if(s.size()==i){
    cout<<curr<<endl;
    return;
  }

  subsets(s,curr+s[i],i+1);
  subsets(s,curr,i+1);

}

int main() {
  subsets("ABC","",0);
  return 0;
}
#include<iostream>
using namespace std;

bool checkPrime(int n){
  if(n<=1) return false;

  for(int i=2; i*i<=n; i++){
    if(n%i==0){
      return false;
    }
  }
  return true;
}

int main(){
  checkPrime(49)?cout<<"YES": cout<<"NO";
  return 0;
}

//Time taken 3m 40sec
//TC is o(root n) and SC is o(1)
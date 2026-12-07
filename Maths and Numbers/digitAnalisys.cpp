#include<iostream>
using namespace std;

int main(){
  int n=12040;
  int rev = 0, count = 0;
  long sum = 0;

  while(n>0){
    int digit = n%10;
    rev = rev*10+digit;
    sum+=digit;
    n=n/10;
    count++;
  }
  cout<<count<<" "<<sum<<" "<<rev;
  return 0;
}

//Time taken: 5m 28 sec

//TC is o(n) and SC is o(1)
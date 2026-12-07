#include<iostream>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int rem = a % b;
        a = b;
        b = rem;
    }
    return a;
}

int lcm(int a, int b){
  int lcmValue = (a*b)/gcd(a,b);
  return lcmValue;
}

int main(){
  int a,b;
  cout<<"Enter a and b ";
  cin>>a>>b;

  cout<<gcd(a,b)<<" "<<lcm(a,b);
  return 0;
}

//Ai help
//TC is o(min(a,b)) and SC is o(min(a,b))
#include<iostream>
#include<vector>
#include<string>
using namespace std;

int countWords(string &str){
  int n = str.length();
  int count = 0;

  for(int i=n-1; i>=0; i--){
   
    if(i==0 && str[i]!=' '){
      count++;
    }

    if( i>0 && (str[i]!=' ' && str[i-1]==' ')){
      count++;
    }

  }
  return count;
}

int main(){
  string str;
  getline(cin, str);
  cout<<countWords(str);
  return 0;
}

//Time taken: 13min
//TC: O(n), SC: O(1)
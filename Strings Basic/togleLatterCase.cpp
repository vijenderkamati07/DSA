#include<iostream>
#include<vector>
#include<string>
using namespace std;

bool isUpper(char c){ //"A"
  char temp = tolower(c);//"a"
  if(temp==c){
    return false;
  }
  return true;
}

void toggle(string &str){
  int n = str.length();

  for(int i=0; i<n; i++){

    if(isUpper(str[i])){
      str[i]=tolower(str[i]);
    }else{
      str[i]=toupper(str[i]);
    }
  }
}

int main(){
  string str;
  getline(cin, str);
  toggle(str);
  cout<<str;
  return 0;
}

//Time taken: 07min 04sec
//TC: O(n), SC: O(1)
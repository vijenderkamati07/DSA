#include<iostream>
#include<vector>
#include<string>
using namespace std;

bool isVowels(char c){
  c = tolower(c);
  if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
    return true;
  }
  return false;
}

bool isConsonent(char c){
    c = tolower(c);
    return (c >= 'a' && c <= 'z') && !isVowels(c);
}

void count(string &str){
  int n = str.length();

  int countVowels = 0, countConsonenets = 0;

  for(int i=0; i<n; i++){

    if(isVowels(str[i])){
      countVowels++;
    }

    if(isConsonent(str[i])){
      countConsonenets++;
    }

  }

  cout<<countVowels;
  cout<<" "<<countConsonenets;

}

int main(){
  string str;
  getline(cin, str);
  count(str);
  return 0;
}

//Time taken: 10min 56sec
//TC: O(n), SC: O(1)
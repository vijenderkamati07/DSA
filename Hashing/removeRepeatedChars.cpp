#include<iostream>
#include<map>
#include<string>
using namespace std;

string removeRepeatedChars(string &str){
  
  map<char, int> freq;
  string result;

  for(char ch : str){
    freq[ch]++;
    if(freq[ch]==1){
      result+=ch;
    }
  }
  return result;
}

int main(){
  string str;
  getline(cin, str);
  cout<<removeRepeatedChars(str);
  return 0;
}

//Time taken: 03min 40sec
//TC: O(n), SC: O(1)
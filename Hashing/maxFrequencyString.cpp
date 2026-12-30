#include<iostream>
#include<map>
#include<string>
using namespace std;

char maxFrequencyChar(string &str){
  
  map<char, int> freq;

  for(char ch : str){
    freq[ch]++;
  }
  
  int countMax = 0;
  char max;
  for(char ch : str){
    if(freq[ch]>countMax){
      max = ch;
      countMax = freq[ch];
    }
  }

  return max;
}

int main(){
  string str;
  getline(cin, str);
  cout<<maxFrequencyChar(str);
  return 0;
}

//Time taken: 09min 05 sec
//TC: O(n), SC: O(1)
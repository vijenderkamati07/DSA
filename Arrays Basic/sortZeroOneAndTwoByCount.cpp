#include<iostream>
#include<vector>
using namespace std;

void printArr(vector<int> &arr){
  for(int i=0; i<arr.size(); i++){
    cout<<arr[i]<<" ";
  }
}

void inputElement(vector<int> &arr){
  cout<<"Enter array elements: ";
  for(int i=0; i<arr.size(); i++){
    cin>>arr[i];
  }
}
                            
void sortZeroOneAndTwo(vector<int> &arr){
    int n = arr.size();
    int zeroCount = 0, oneCount = 0, twoCount = 0;
    int ptr = 0;

    for(int i = 0; i < n; i++){
       if(arr[i]==0){
        zeroCount++;
       }else if(arr[i]==1){
        oneCount++;
       }else if(arr[i]==2){
        twoCount++;
       }
    }
    while(zeroCount>0){
      arr[ptr++] = 0;
      zeroCount--;
    }
    while(oneCount>0){
      arr[ptr++] = 1;
      oneCount--;
    }
    while(twoCount>0){
      arr[ptr++] = 2;
      twoCount--;
    }
}

int main(){

  int n;//5
  cout<<"Enter size: ";
  cin>>n;
  vector<int> arr(n);//5 4 3 2 1 

  inputElement(arr);
  sortZeroOneAndTwo(arr);
  printArr(arr);
  return 0;
}

//time taken: 9 min
//TC: O(n) and SC: O(1)
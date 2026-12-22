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
                            
void insertionSort(vector<int> &arr){
    int n = arr.size();

    for(int i = 1; i < n; i++){
        int key = arr[i];
        int j = i - 1;

        while(j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }
}

int main(){

  int n;//5
  cout<<"Enter size: ";
  cin>>n;
  vector<int> arr(n);//5 4 3 2 1 

  inputElement(arr);
  insertionSort(arr);
  printArr(arr);
  return 0;
}
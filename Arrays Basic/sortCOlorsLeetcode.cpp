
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


void sortColors(vector<int>& arr) {
    int low = 0, mid =0, high = arr.size()-1;

    while(mid<=high){
        if(arr[mid]==0){
            swap(arr[low], arr[mid]);
            low++; mid++;
        }else if(arr[mid]==1){
            mid++;
        }else{
            swap(arr[mid], arr[high]);
                high--;
            
        }
    }
}

int main(){

  int n;//5
  cout<<"Enter size: ";
  cin>>n;
  vector<int> arr(n);//1, 2, 0, 1, 0

  inputElement(arr);
  sortColors(arr);
  printArr(arr);
  return 0;
}

//Time Taken: 10 min
//TC: O(n) and SC: O(1)
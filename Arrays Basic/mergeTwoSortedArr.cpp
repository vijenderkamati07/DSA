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
                            
vector<int> mergeTwoSortedArr(vector<int>& nums1, vector<int>& nums2) {
      int m = nums1.size(), n = nums2.size();
      int left = 0, right = 0;
      int idx = 0;
      int maxSize = m+n;
      vector<int> result(maxSize);

      while(left<m && right<n){
        if(nums1[left]<nums2[right]){
          result[idx++]=nums1[left];
          left++;
        }else{
          result[idx++]=nums2[right];
          right++;
        }
      }

      while(left<m){
        result[idx++] = nums1[left];
        left++;
      }
      while(right<n){
        result[idx++]=nums2[right];
        right++;
      }

      return result;
}
//Time taken: 14min
//TC: O(n+m) && SC: O(n+m)


int main(){

  int n;//5
  cout<<"Enter size: ";
  cin>>n;

  int target;
  cout<<"Enter target: ";
  cin>>target;
  vector<int> arr(n);//5 4 3 2 1 

  inputElement(arr);
  search(arr, target)?cout<<"Yes" : cout<<"No";
  return 0;
}

//time taken: 11 min
//TC: O(n^2) and SC: O(1)
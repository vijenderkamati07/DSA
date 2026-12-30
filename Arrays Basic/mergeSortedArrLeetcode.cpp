
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
      int left = m-1, right = n-1;
      int idx = m+n-1;

      while(left>=0 && right>=0){
        if(nums2[right]>=nums1[left]){
            nums1[idx--]=nums2[right];
            right--;
        }else{
            nums1[idx--]=nums1[left];
            left--;
        }
      }

      while(right>=0 && idx>=0){
        nums1[idx]=nums2[right];
        right--; idx--;
      }
    }
//Time taken: 25min,
//TC: O(m+n), O(1)
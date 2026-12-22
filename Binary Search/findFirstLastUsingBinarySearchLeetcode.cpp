
    vector<int> searchRange(vector<int>& arr, int tar) {
        int left = 0, right = arr.size()-1;
        int st = -1, end = -1;

        while(left<=right){
            int mid = left + (right-left)/2;

            if(arr[mid]==tar){
                st = mid;
                right = mid-1;
            }else if(arr[mid]>tar){
                right = mid - 1;
            }else{
                left = mid + 1;
            }

           
        }
        left = 0, right = arr.size()-1;
        while(left<=right){
            int mid = left + (right-left)/2;

            if(arr[mid]==tar){
                end = mid;
                left = mid+1;
            }else if(arr[mid]>tar){
                right = mid - 1;
            }else{
                left = mid + 1;
            }

           
        }
        return {st, end};
    }

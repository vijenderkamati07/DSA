class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        int n = arr.size();
        map <int, int> values;

        for(int i=0; i<n; i++){
            int required = target - arr[i];
            if(values.find(required)!=values.end()){
                return {values[required], i};
            }
            values[arr[i]]=i;
        }
        return {-1,-1};
    }
};

//Time taken 5 min
//TC: o(n) & o(d)
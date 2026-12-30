
    int firstUniqChar(string s) {
       int count[26] = {0};

        for(char ch : s){
            count[ch - 'a']++;
        }

        for(int i = 0; i < s.length(); i++){
            if(count[s[i] - 'a'] == 1){
                return i;
            }
        }

        return -1;
    }
//Time taken: 04 min
//TC: O(n) & o(1)

    string reverseWords(string s) {
        int n = s.length();

        string result;
        int st , end;
        bool isSt = false, isEnd = false;

        for(int i = n-1; i>=0; i--){
            if(s[i] != ' ' && (i == 0 || s[i-1] == ' ')){
                st = i;
                isSt = true;
            }
            if(s[i] != ' ' && (i == n-1 || s[i+1] == ' ')){
                end = i;
                isEnd = true;
            }
            if(isSt && isEnd){
                string sub = s.substr(st, end-st+1);
                if(!result.empty()){
                    result += ' ';
                }
                result +=sub;
                isSt = false;
                isEnd = false;
            } 
        }
        return result;

    }

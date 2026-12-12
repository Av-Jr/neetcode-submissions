class Solution {
public:
    int countSubstrings(string s) {
        int ss = s.length();
        if(ss == 1)return 1;

        int sc = 1, i, j, k;

        for(k = 1; k < ss; k++){
            i = k;
            j = k;

            while(i >= 0 && j < ss && s[i] == s[j]){
                sc++;
                i--;
                j++;
            }

            i = k -1;
            j = k;

            while(i >= 0 && j < ss && s[i] == s[j]){
                sc++;
                i--;
                j++;
            }    
        }

        return sc;
    }
};

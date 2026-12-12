class Solution {
public:
    string longestPalindrome(string s) {
        int ss = s.length();
        if(ss == 1) return s;
        int i,j, resLen = 0;
        string res = "";

        for(int k = 1; k < ss; k++){
            i = k;
            j = k;
            while(i >= 0 && j < ss && s[i] == s[j]){
                if(j - i + 1 > resLen){
                    resLen = j - i + 1;
                    res = s.substr(i, resLen);
                }
                i--;
                j++;
            }

            i = k;
            j = k-1;
            while(i >=0 && j < ss && s[i] == s[j]){
                if(j - i + 1 > resLen){
                    resLen = j - i + 1;
                    res = s.substr(i, resLen);
                }
                i--;
                j++;
            }
        }

        return res;
    }
};

class Solution {
public:
    string longestPalindrome(string s) 
    {
        int resIdx = 0 , resLen = 0;
        int n = s.size();

        for(int i = 0 ; i < s.length() ; i++){
            //odd length
            int l = i , r = i; 
            int len=0;
            while(l >= 0 && r < s.size() && s[l] == s[r])
            {
                len = r - l + 1;
                if(len > resLen){
                    resLen = len ;
                    resIdx = l;
                }
                l--;
                r++;
            }

            //even length
            l = i ;
            r = i+1;
            while(l >=0 && r < s.size() && s[l] == s[r])
            {
                len = r-l+1;
                if(len > resLen){
                    resLen = len;
                    resIdx = l;
                }
                l--;
                r++;
            }
        }
        return s.substr(resIdx,resLen);
    }
};

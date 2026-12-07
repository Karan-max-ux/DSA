class Solution {
public:
    bool isPalindrome(string s) {
        string ans="";
        for(int i=0;i<s.length();i++){
            if(isalnum(s[i])){
                ans+=tolower(s[i]);
            }
        }
        int i=0;
        int n = ans.length();
        bool resukt = false;
        int j=n-1;
        while(i<=j){
            if(ans[i]==ans[j]){
                i++;
                j--;
            }else if(ans[i]!=ans[j]){
                return false;
            }
        }
        return true;

    }
};
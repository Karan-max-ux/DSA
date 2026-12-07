class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.length();
        int m = t.length();
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        int i=0;
        int j=0;
        if(n!=m) return false;
        while(i<n && j<n){
            if(s[i]==t[j]){
                i++;
                j++;
            }else{
                return false;
            }

        }
        return true;
    }
};
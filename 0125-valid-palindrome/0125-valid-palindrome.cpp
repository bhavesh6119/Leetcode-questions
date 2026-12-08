class Solution {
public:
    bool check(string& ans){
        int n =ans.size();
        int start=0;
        int end=n-1;
        while(start<end){
            if(ans[start]!=ans[end]){
                return 0;
            }
            start++;
            end--;
        }
        return 1;
    }
    bool isPalindrome(string s) {
        string ans="";
        int n=s.size();
        for(int i=0;i<n;i++){
            char c=s[i];
            if(isalnum(c)){
                if(s[i]>='A' && s[i]<='Z'){
                    c=(s[i]-'A')+'a';
                    ans+=c;
                }else{
                    ans+=c;
                }
            }
        }
        bool ans2 = check(ans);
        return ans2;
    }
};
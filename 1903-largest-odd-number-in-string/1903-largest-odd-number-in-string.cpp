class Solution {
public:
    string largestOddNumber(string num) {
        int n =num.size();
        string ans="";
        for(int i=n-1;i>=0;i--){
            int odd=num[i]-'0';
            if(odd%2!=0){
                for(int j=0;j<=i;j++){
                    char c=num[j];
                    ans+=c;
                }
                break;
            }else{
                continue;
            }
        }
        return ans;
    }
};
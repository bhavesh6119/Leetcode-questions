class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        int elem;
        for(int i=0;i<n;i++){
            if(count==0){
                count=1;
                elem=nums[i];
            }else if(nums[i]==elem){
                count++;
            }else{
                count--;
            }
        }
        count=0;
        for(int i=0;i<n;i++){
            if(nums[i]==elem){
                count++;
            }
        }
        if(count>n/2){
            return elem;
        }
        return 0;
    }
};
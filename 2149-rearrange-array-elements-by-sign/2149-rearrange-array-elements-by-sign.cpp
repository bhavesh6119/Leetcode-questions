class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int>pos,neg;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]>=0){
                pos.push_back(nums[i]);
            }else{
                neg.push_back(nums[i]);
            }
        }
        vector<int>arr(n);
        for(int i=0;i<n/2;i++){
            arr[i*2]=pos[i];
            arr[i*2+1]=neg[i];
        }
        return arr;
    }
};
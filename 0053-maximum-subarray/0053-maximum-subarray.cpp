class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currSum=nums[0];
        int maxi=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]+currSum>=nums[i]){
                currSum+=nums[i];
            }else{
                currSum=nums[i];
            }
            maxi=max(maxi,currSum);
        }
        return maxi;
    }
};
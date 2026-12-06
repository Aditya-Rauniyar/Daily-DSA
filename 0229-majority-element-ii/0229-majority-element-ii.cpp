class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        int candi1,candi2;
        int cnt1=0,cnt2=0;

        for(int x : nums){
            if(x == candi1)
                cnt1++;
            else if(x == candi2)
                cnt2++;
            else if(cnt1 == 0){
                candi1 = x;
                cnt1 = 1;
            }
            else if(cnt2 == 0){
                candi2 = x;
                cnt2 = 1;
            }
            else{
                cnt1--;
                cnt2--;
             }
        }

        cnt1=0,cnt2=0;

        for(int i=0;i<n;i++){
            if(nums[i]==candi1) cnt1++;
            else if(nums[i]==candi2) cnt2++;
        }

        vector<int>ans;
        if(cnt1>n/3) ans.push_back(candi1);
        if(cnt2>n/3) ans.push_back(candi2);

        return ans;
    }
};
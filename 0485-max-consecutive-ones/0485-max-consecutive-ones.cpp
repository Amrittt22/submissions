class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int consOnes=0;
        int ans=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1){
                consOnes++;
            }
            else if(nums[i]==0){
                consOnes=0;
            }
            ans=max(ans,consOnes);
        }
        return ans;
    }
};
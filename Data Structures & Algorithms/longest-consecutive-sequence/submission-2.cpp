class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int maxi=1;
        int maxi2=1;
        if(nums.empty()){
            return 0;
        }
        for(int i=1; i<nums.size(); i++){
            if(nums[i-1]+1==nums[i]){
                maxi++;
            }else if(nums[i-1]==nums[i]){
                continue;
            }else{
                maxi=1;
            }
            maxi2=max(maxi2,maxi);
        }
        return maxi2;
    }
};

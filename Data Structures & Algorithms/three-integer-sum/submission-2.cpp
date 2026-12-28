class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        if(nums.size() < 3){
            return {};
        };
        for(int i=0; i<nums.size()-2; i++){
            int a = nums[i];
            int start=i+1;
            int end=nums.size()-1;
            if(i > 0 && nums[i] == nums[i-1]){
                continue;
            }
            while(start<end){
                int sum = nums[start]+nums[end];
                if(sum==-a){
                ans.push_back({nums[i],nums[start],nums[end]});
                start++,end--;
                while(start < end && nums[start] == nums[start-1]){
                    start++;
                }
                while(start < end && nums[end] == nums[end+1]){
                    end--;
                }
                }else if(sum<-a){
                    start++;
                }else{
                    end--;
                }
            }
        }
        return ans;
    }
};

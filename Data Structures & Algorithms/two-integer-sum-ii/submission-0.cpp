class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int sum=0;
        int start=0, end=numbers.size()-1;
        vector <int> ans;
        for(int i=0; i<numbers.size(); i++){
            sum=numbers[start]+numbers[end];
            if(sum<target){
                start++;
            }else if(sum>target){
                end--;
            }
        }
        return {start+1, end+1};
    }
};

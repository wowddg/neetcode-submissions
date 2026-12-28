class Solution {
public:
    int maxArea(vector<int>& heights) {
        int start=0, end=heights.size()-1;
        int maxA=0;
        while(start<end){
            int minH= min(heights[start],heights[end]);
            maxA= max(maxA, minH*(end-start));
            if(heights[start]<heights[end]){
                start++;
            }else if(heights[start]>heights[end]){
                end--;
            }else{
                start++;
            }
        }
        return maxA;
    }
};

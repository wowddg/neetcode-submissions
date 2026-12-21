class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map <int,int> m;
        for(int i=0; i<nums.size(); i++){
            m[nums[i]]++;
        }

        int maxi = 0;
        vector<pair<int,int>> hmm;

        for(auto it : m){
           hmm.push_back({it.first, it.second});
        }

        sort(hmm.begin(), hmm.end(), [](pair<int,int> a, pair<int,int> b){
            return a.second>b.second;
        });
        vector <int> ans;
        for(int i=0; i<k; i++){
            ans.push_back(hmm[i].first);
        }
        return ans;
    }
};

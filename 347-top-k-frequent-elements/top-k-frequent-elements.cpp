class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>mp; //storing element with their frequency
        for(int x:nums){
            mp[x]++;
        }/// creating bucket of frequencies
        vector<vector<int>>bucket(n+1);
        for(auto it:mp){
            bucket[it.second].push_back(it.first);
        }
        vector<int>ans;
        for(int i=bucket.size()-1;i>=1;i--){
            for(int x:bucket[i]){
                  ans.push_back(x);
                  if(ans.size()==k)
                  return ans;
            }
          
        }
        return ans;

    }
};
class Solution {
public:
void ps(vector<int>arr,vector<int>&ans,int i,vector<vector<int>> &all){
    if(i==arr.size()){
        all.push_back({ans});
        return;

    }
    ans.push_back(arr[i]);
     ps(arr,ans, i+1,all);
     ans.pop_back();
     int idx=i+1;
     while(idx<arr.size()&&arr[idx]==arr[idx-1]){idx++;}
     ps(arr,ans, idx,all);


 }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
         vector<vector<int>>all;
        vector<int>ans;
         ps(nums,ans, 0,all);

      
        
        
        return all;
        
        
    }
};
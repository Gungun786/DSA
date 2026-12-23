class Solution {
public:
void func(vector<int>&arr,int i,int target,vector<int>&ans,vector<vector<int>>&result){
    if(target==0){
        result.push_back(ans);
        return;
    }
    for(int idx=i;idx<arr.size();idx++){
        if(idx>i&&arr[idx]==arr[idx-1])continue;
        if(target<arr[idx])break;
        ans.push_back(arr[idx]);
        func(arr,idx+1,target-arr[idx],ans,result);
        ans.pop_back();
    }
}
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int>arr;
        vector<vector<int>>result;
        sort(candidates.begin(),candidates.end());
        func(candidates,0,target,arr,result);
        return result;
        
    }
};
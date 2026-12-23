class Solution {
public:
 void func( int i,vector<int>&candidate,vector<int>&arr,int target,vector<vector<int>>&result){
    int n=candidate.size();
    if(i==n){
        if(target==0){
            result.push_back(arr);
        }
        return;
    }
    if(target>=candidate[i]){
        arr.push_back(candidate[i]);
        func(i,candidate,arr,target-candidate[i],result);
        arr.pop_back();
    }
     func(i+1,candidate,arr,target,result);
     
    
 }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>result;
        vector<int>arr;
        func(0,candidates,arr,target,result);
        return result;

     
        
    }
};
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        int ans=0;
        for(int x:st){
            if(st.find((long long)x-1)==st.end()){
                long long num=x;
               int  count=1;
                while(x<INT_MAX&&st.find(num+1)!=st.end()){
                    count++;
                    num++;
                }
                ans=max(ans,count);
            }
        }
        return ans;
        
    }
};
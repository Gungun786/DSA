class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        vector<int>freq(128,0);//remember we can use here map also 
        int left=0;
        int ans=0;
        for(int right=0;right<n;right++){
            freq[s[right]]++;
            while(freq[s[right]]>1){
                freq[s[left]]--;
                left++;
            }
            ans=max(ans,right-left+1);

        }
        return ans;
    }
};
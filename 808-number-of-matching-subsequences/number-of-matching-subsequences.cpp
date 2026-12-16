class Solution {
public:
    int numMatchingSubseq(string s, vector<string>& words) {
        vector<vector<int>>pos(26);
        for(int i=0;i<s.size();i++){
            pos[s[i]-'a'].push_back(i);
        }
        int count=0;
        for(auto& word:words){
            bool found=true;
            int currpos=-1;
            for(auto& ch:word){
              const auto& list=pos[ch-'a'];
              auto it = upper_bound(list.begin(), list.end(), currpos);
              if(it==list.end()){
                found=false;
                break;
              }
              currpos=*it;
            }
            if(found)count++;
        }
        return count;
    }
};
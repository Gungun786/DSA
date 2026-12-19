class Solution {
public:
bool cap(vector<int>&weights,int days,int cap){
    int dayused=1;
    int total=0;
 for(int w:weights){
    if(total+w<=cap){
        total+=w;
    }else{
        total=w;
        dayused++;
    }
 }
 return dayused<=days;
}
    int shipWithinDays(vector<int>& weights, int days) {
        int n=weights .size();
       int low=*max_element(weights.begin(), weights.end());
       int high=accumulate(weights.begin(), weights.end(), 0);
       int ans=high;
       while(low<=high){
        int mid=(low+high)/2;
        if(cap(weights,days,mid)){
            ans=mid;
            high=mid-1;
        }else{
            low=mid+1;
        }
       }
       return ans;
    }
};
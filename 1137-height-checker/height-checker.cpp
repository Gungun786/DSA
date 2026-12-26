class Solution {
public:
void countingsort(vector<int>& arr) {
    int n = arr.size();

    if (n == 0) return;

    int maxi = INT_MIN;

    for (int i = 0; i < n; i++) {
        maxi = max(maxi, arr[i]);
    }

    vector<int> count(maxi + 1, 0);

    for (int i = 0; i < n; i++) {
        count[arr[i]]++;
    }

    for (int i = 1; i < count.size(); i++) {
        count[i] += count[i - 1];
    }

    vector<int> b(n);

    for (int i = n - 1; i >= 0; i--) {
        b[--count[arr[i]]] = arr[i];
    }

    arr = b;
}
    int heightChecker(vector<int>& heights) {
        vector<int>re(heights.begin(),heights.end());
         countingsort(re);
        int c=0;
        for(int i=0;i<re.size();i++){
            if(re[i]!=heights[i]){
                c++;
            }
        }
        return c;
        
        
    }
};
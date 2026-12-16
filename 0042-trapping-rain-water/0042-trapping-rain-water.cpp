class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();

        //Prefix Max Array
        vector<int>preM(n);
        preM[0] = height[0];
        for(int i=1;i<n;i++){
            preM[i] = max(preM[i-1],height[i]);
        }

        // Suffix Max Array
        vector<int>suffM(n);
        suffM[n-1] = height[n-1];
        for(int i=n-2;i>=0;i--){
            suffM[i] = max(suffM[i+1],height[i]);
        }
       
        // Trapped Water Calculation
        int ans = 0;
        for(int i=0;i<n;i++){
            ans += min(preM[i],suffM[i]) - height[i];
        }

        return ans;
    }
};
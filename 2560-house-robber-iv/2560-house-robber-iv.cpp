class Solution {
public:
    bool check(int mid,vector<int>&nums,int k){
        int count = 0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<=mid){
                i++;
                count++;
            }
            if(count >= k) return true;
        }
        return false;
    }
    // check() hamne greedy approach se implement liya
    
    int minCapability(vector<int>& nums, int k) {
        int mn = INT_MAX;
        int mx = INT_MIN;
        for(int i=0;i<nums.size();i++){
            mn = min(mn,nums[i]);
            mx = max(mx,nums[i]);
        }
        int lo = mn;
        int hi = mx;
        int ans = -1;
        while(lo <= hi){
            int mid = lo + (hi-lo)/2;
            if(check(mid,nums,k)){
                ans = mid;
                hi = mid - 1;
            }
            else lo = mid + 1;
        }
        return ans;
    }
};
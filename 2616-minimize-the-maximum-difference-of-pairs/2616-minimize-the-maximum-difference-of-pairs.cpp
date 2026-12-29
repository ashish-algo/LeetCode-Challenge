class Solution {
public:
    bool check(int mid,vector<int>&nums,int p){
        int count = 0;
        for(int i=0;i<nums.size()-1;i++){
            if((nums[i+1]-nums[i])<=mid){
                i++;
                count++;
            }
            if(count>=p) return true;
        }
        return false;
    }

    int minimizeMax(vector<int>& nums, int p) {
        sort(nums.begin(),nums.end());
        int mx = INT_MIN;
        int mn = INT_MAX;
        for(int i=0;i<nums.size();i++){
            mx = max(mx,nums[i]);
            mn = min(mn,nums[i]);
        }
        int lo = 0;
        int hi = mx-mn;
        int ans = 0;
        while(lo <= hi){
            int mid = lo + (hi-lo)/2;
            if(check(mid,nums,p)){
                ans = mid;
                hi = mid-1;
            }
            else lo = mid + 1;
        }
        return ans;
    }
};
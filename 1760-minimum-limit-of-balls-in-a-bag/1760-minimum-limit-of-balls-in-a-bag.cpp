class Solution {
public:
    bool check(int mid, vector<int>&nums, int  maxOperations){
        long long count = 0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]%mid == 0) count += (nums[i]/mid);
            else{
                count += (nums[i]/mid);
                count++;
            }
            count--; // imp 
         // cuz 16 ya 15 ko 2 me badalne kiye hame 8 nahi balki 7 ops hi lagenge
        }
        if(count <= maxOperations) return true;
        else return false;
    }
    int minimumSize(vector<int>& nums, int maxOperations) {
        int mx = INT_MIN;
        for(int i=0;i<nums.size();i++){
            mx = max(mx,nums[i]);
        }
        int lo = 1;
        int hi = mx;
        int ans = mx;
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            if(check(mid,nums,maxOperations)){
                ans = mid;
                hi = mid - 1;
            }
            else lo = mid + 1;
        }
       return ans;
    }
};
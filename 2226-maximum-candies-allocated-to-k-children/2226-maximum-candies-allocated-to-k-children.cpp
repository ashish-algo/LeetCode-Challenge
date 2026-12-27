class Solution {
public:
    bool check(int mid,vector<int>& candies, long long k){
        long long count = 0;
        for(int i=0;i<candies.size();i++){
            count += (candies[i]/mid);
        }
        if(k <= count) return true;
        else return false;
    } 

    int maximumCandies(vector<int>& candies, long long k) {
        int mx = INT_MIN;
        for(int i=0;i<candies.size();i++){
            mx = max(mx,candies[i]);
        }
        int lo = 1;
        int hi = mx;
        int ans = 0;
        while(lo <= hi){
            int mid = lo + (hi - lo)/2;
            if(check(mid,candies,k)){
                ans = mid;
                lo = mid + 1;
            }
            else hi = mid - 1;
        }
        return ans;
    }
};
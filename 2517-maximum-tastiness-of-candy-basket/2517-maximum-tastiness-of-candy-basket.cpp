class Solution {
public:
    bool check(int mid,vector<int>price, int k){
       int count = 1;
       int prev = price[0];
       for(int i=1;i<price.size();i++){
          if(price[i]-prev >= mid){
             count++;
             prev = price[i];
          }
          if(count >= k) return true;
       }
       return false;
    }
    // implementing check() is important here !!
    // concept used : Greedy

    int maximumTastiness(vector<int>& price, int k) {

        sort(price.begin(),price.end());

        int mn = INT_MAX;
        int mx = INT_MIN;
        for(int i=0;i<price.size();i++){
            mx = max(mx, price[i]);
            mn = min(mn,price[i]);
        }
        int lo = 0;
        int hi = mx - mn;
        int ans = -1;
        while(lo<=hi){
            int mid = lo + (hi - lo)/2;
            if(check(mid,price,k)){
                ans = mid;
                lo = mid + 1;
            }
            else hi = mid - 1;
        }
        return ans;
    }
};
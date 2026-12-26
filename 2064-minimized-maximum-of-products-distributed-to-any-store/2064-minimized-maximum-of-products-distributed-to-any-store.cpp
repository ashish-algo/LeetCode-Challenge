class Solution {
public:
    bool check(int mid,int n,vector<int>& quantities){
        int m = quantities.size();
        int count = 0;
        for(int i=0;i<m;i++){
            if(quantities[i] % mid ==0) count += (quantities[i]/mid);
            else{
                count += (quantities[i]/mid);
                count++;
            }
        }
        if(count <= n) return true;
        else return false;
    }
    int minimizedMaximum(int n, vector<int>& quantities) {
        int mx = INT_MIN;
        for(int i=0;i<quantities.size();i++){
            mx = max(mx,quantities[i]);
        }
        int lo = 1;
        int hi = mx;
        int ans = -1;
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            if(check(mid,n,quantities)){
                ans = mid;
                hi = mid - 1;
            }
            else lo = mid + 1;
        }
        return ans;
    }
};
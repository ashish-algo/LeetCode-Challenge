class Solution {
public:
    bool check(int mid,vector<int>&arr,int h){
        int n = arr.size();
        int count = 0;
        for(int i=0;i<n;i++){
            if(count>h) return false;
            if(mid>=arr[i]) count++;
            else if(arr[i]%mid==0) count += (arr[i]/mid);
            else{
                count += (arr[i]/mid);
                count++;
            }
        }
        if(count<=h) return true;
        else return false;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int mx = INT_MIN;
        for(int i=0;i<n;i++){
            mx = max(mx,piles[i]);
        }
        int lo = 1;
        int hi = mx;
        int minSpeed = hi;
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            if(check(mid,piles,h)){
               minSpeed = mid;
               hi = mid - 1;
            }
            else lo = mid + 1;
        }
        return minSpeed;
    }
};
class Solution {
public:
    bool check(long long mid,vector<int>& ranks, int cars){
        long long count = 0;
        for(int i=0;i<ranks.size();i++){
            long long temp = mid/ranks[i];
            count += sqrt(temp);
            if(count >= cars) return true;
        }
        return false;
    }

    long long repairCars(vector<int>& ranks, int cars) {
        long long lo = 0;
        long long hi = 1e14;
        long long ans = 0;
        while(lo <= hi){
            long long mid = lo + (hi-lo)/2;
            if(check(mid,ranks,cars)){
                ans = mid;
                hi = mid -1;
            }
            else lo = mid + 1;
        }
        return ans;
    }
};
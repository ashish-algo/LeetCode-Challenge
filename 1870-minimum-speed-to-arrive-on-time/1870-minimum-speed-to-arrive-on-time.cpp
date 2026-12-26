class Solution {
public:
    bool check(long long speed,vector<int>& arr, double hour){
        int n = arr.size();
        double count = 0;
        for(int i=0;i<n-1;i++){
           if(arr[i]%(int)speed == 0){
            count += (double)arr[i]/(double)speed;
           }
           else{
             int temp = (int)((double)arr[i]/(double)speed);
             temp++;
             count += (double)temp;
           }
        }
           count += (double)arr[n-1]/(double)speed;
           if(count > hour) return false;
           else return true;
    }
    int minSpeedOnTime(vector<int>& arr, double hour) {
        int n = arr.size();
        if(hour <= n - 1) return -1; // imp
        
        int mx = INT_MIN;
        for(int i=0;i<n;i++){
            mx = max(mx,arr[i]);
        }
        long long lo = 1;
        long long hi = 1e7;
        // why hi = 1e7 ?? 
        // 1 <= dist[i] <= 10^5
        // let's take arr = [1, 100000] and hour = 1.01
        // The first train travels 1 km. No matter how fast it goes, you must wait for the next integer hour. So, the first train takes exactly 1.00 hour.
        // This leaves exactly 0.01 hours for the second train
        // The second train has to travel 100,000 km in 0.01 hours.
        // Speed required = Distance / Time = 100000/0.01 = 10000000 = 1e7.
        int ans = -1;
        while(lo<=hi){
            long long mid = lo + (hi-lo)/2;
            if(check(mid,arr,hour)){
                ans = mid;
                hi = mid - 1;
            }
            else{
              lo = mid + 1;
            }
        }
        return ans;
    }
};
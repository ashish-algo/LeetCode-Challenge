class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int pivot = -1;  // pivot i am asuming is smallest one
        // try to find pivot element between idx = 1 to idx = n-2
        int lo = 1;
        int hi = n-2; 
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            if(nums[mid]<nums[mid-1] && nums[mid]<nums[mid+1]){
                pivot = mid;
                break;
            }
            else if(nums[mid]>nums[mid-1] && nums[mid]>nums[mid+1]){
                pivot = mid + 1;
                break;
            }
            else if(nums[mid]>nums[n-1]) lo = mid + 1;
            else if(nums[mid]<nums[n-1]) hi = mid - 1;
        }
        // if pivot element is not found what can be possible cases:
        if(pivot == -1){//pivot ele is NOT found b/w idx = 1 to idx = n-2
            // case1: n == 1
            if(n==1){
                if(nums[0]==target) return 0;
                else return -1;
            }
            // n == 2 will be covered in case2 and case3 but n==1 will NOT be covered
            // that's why we made separate case1 !
            // case2: idx = 0 is the pivot element
            else if(nums[0]<nums[n-1]){
                int lo = 0;
                int hi = n-1;
                while(lo<=hi){
                    int mid = lo + (hi-lo)/2;
                    if(nums[mid]==target) return mid;
                    else if(nums[mid]<target) lo = mid + 1;
                    else hi = mid - 1;
                }
            }
            // case3: idx = n-1 is the pivot element
            else if(nums[0]>nums[n-1]){ 
              if(target == nums[n-1]) return n-1;
              else{
                int lo = 0;
                int hi = n-2;
                while(lo<=hi){
                   int mid = lo + (hi-lo)/2;
                    if(nums[mid]==target) return mid;
                    else if(nums[mid]<target) lo = mid + 1;
                    else hi = mid - 1;
                }
              }
            }
            // hamne upar me idx = 1 and idx = n-2 ke bich pivot element nikaala
            // tha...isliye ye case2 and case3 alag se discuss karna pada!
            
            return -1; // return -1 cuz may be target is NOT in nums array
        }

        // pivot element is found so binary search on first half
        if(target >= nums[0] && target<= nums[pivot-1]){
            int lo = 0;
            int hi = pivot-1;
            while(lo<=hi){
                   int mid = lo + (hi-lo)/2;
                    if(nums[mid]==target) return mid;
                    else if(nums[mid]<target) lo = mid + 1;
                    else hi = mid - 1;
                } 
        }
        // pivot element is found so binary search on second half
        else{
            int lo = pivot;
            int hi = n-1;
            while(lo<=hi){
                   int mid = lo + (hi-lo)/2;
                    if(nums[mid]==target) return mid;
                    else if(nums[mid]<target) lo = mid + 1;
                    else hi = mid - 1;
                } 
        }

        return -1; // return -1 cuz may be target is NOT in nums array
    }
};
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
      int n = nums.size();
      vector<int>pre(n);
     // vector<int>suf(n);
     // vector<int>ans(n);

       // prefix product array (proeduct of all in left)
       int p = nums[0];
       pre[0] = 1;
       for(int i=1;i<n;i++){
         pre[i] = p;
         p *= nums[i];
       }

       // suffix product array in prefix array
       p = nums[n-1];
       for(int i=n-2;i>=0;i--){
         pre[i] *= p;
         p *= nums[i];
       }

       return pre;
    }
};
// concept: product of all other = product of all other in left * product 
//                                of other in the right
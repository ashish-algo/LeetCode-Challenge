class Solution {
public:
    bool check(int mid, vector<int>& removable, string s, string p) {

        vector<bool> removed(s.length(), false);

        for(int i = 0; i < mid; i++) {
            removed[removable[i]] = true;
        }

        int j = 0;

        for(int i = 0; i < s.length(); i++) {

            if(!removed[i]) {
                if(j < p.length() && s[i] == p[j]) {
                    j++;
                }

                if(j == p.length()) return true;
            }
        }

        return false;
    }

    int maximumRemovals(string s, string p, vector<int>& removable) {

        int lo = 0;
        int hi = removable.size();
        int ans = 0;

        while(lo <= hi) {

            int mid = lo + (hi - lo) / 2;

            if(check(mid, removable, s, p)) {
                ans = mid;
                lo = mid + 1;
            }
            else {
                hi = mid - 1;
            }
        }

        return ans;
    }
};
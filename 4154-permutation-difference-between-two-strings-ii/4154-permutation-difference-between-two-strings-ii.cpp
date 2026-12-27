class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long ans = 0;
        
        map<char, vector<int>> mp1;
        for(int i = 0; i < s.size(); i++) {
            mp1[s[i]].push_back(i);
        }

        map<char, vector<int>> mp2;
        for(int i = 0; i < s.size(); i++) {
            mp2[t[i]].push_back(i);
        }

        for(auto &it : mp1) {
            sort(it.second.rbegin(), it.second.rend());
        }

        for(auto &it : mp2) {
            sort(it.second.rbegin(), it.second.rend());
        }

        for(auto &it : mp1){
            char ch = it.first;
            auto &v1 = it.second;
            auto &v2 = mp2[ch];

            while(v1.size() > 0){
                ans += abs(v1.back() - v2.back());
                v1.pop_back();
                v2.pop_back();
            }
        }

        return ans;
    
    }
};
class Solution {
public:
    int secondHighest(string s) {
        
       set<int> s1;
        for (auto i : s){
            if (isdigit(i)){
                s1.insert(i-'0');
            }
        }

        if (s1.size()<2){
            return -1;
        }

        vector<int> ans;

        for (auto i: s1){
            ans.push_back(i);
        }

        int n = ans.size();
        sort(ans.begin(),ans.end());
        return ans[n-2];
        
    }
};
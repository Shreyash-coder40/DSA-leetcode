

class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        unordered_map<int, int> freq;
        for (int x : arr1) {
            freq[x]++;
        }

        vector<int> ans;
        ans.reserve(arr1.size());

        
        for (int val : arr2) {
            auto it = freq.find(val);
            if (it != freq.end()) {
                ans.insert(ans.end(), it->second, val);
                freq.erase(it);
            }
        }

       
        vector<int> rem;
        for (const auto& [val, count] : freq) {
            rem.insert(rem.end(), count, val);
        }
        sort(rem.begin(), rem.end());

        ans.insert(ans.end(), rem.begin(), rem.end());
        return ans;
    }
};
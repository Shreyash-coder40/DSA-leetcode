class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> freq(edges.size() + 2, 0);
        for (int i = 0; i < edges.size(); i++) {
            for (int j = 0; j < edges[i].size(); j++) {
                freq[edges[i][j]]++;
            }
        }

        int maxi = INT_MIN;
        int center = -1;
        for (int i = 1; i < freq.size(); i++) {
            if (freq[i] > maxi) {
                maxi = freq[i];
                center = i;
            }
        }
        return center;
    }
};
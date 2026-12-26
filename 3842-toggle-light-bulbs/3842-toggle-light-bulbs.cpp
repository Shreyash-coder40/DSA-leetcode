class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
       

        vector<bool> ans (101, false);
        for (int i =  0 ; i < bulbs.size(); i++){
            int index = bulbs[i];

            ans[index] = ans[index] ? false : true;

        }

        vector<int> ans_num;
        for (int i = 0 ;i< ans.size() ; i++){
            if (ans[i] == true){
                ans_num.push_back(i);
            }
        }
        sort(ans_num.begin(), ans_num.end());

        return ans_num;
        
    }
};
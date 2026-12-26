class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        // I will create a vector of true and false 
        // Initialize the vector with boolean values and initially will assign them as false
        // We will traverse through the set of bulbs index and as we found any bulb then we  will make false as true or true as false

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
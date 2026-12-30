class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        

        unordered_map<string , int> freq;

        for  (int i = 0 ; i <arr.size(); i++){
            freq[arr[i]]++;
        }
        int count = 1;
        for (string s : arr){
            if (freq[s]  == 1){
                if (count == k){
                    return s;
                }
                count++;
            }
        }
        return "";
    }
};
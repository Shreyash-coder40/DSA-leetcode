class Solution {
public:
    int numSubarrayBoundedMax(vector<int>& nums, int left, int right) {
        int n = nums.size();
        int l = -1;
        int r =  -1 ;
        int result = 0 ;
        for (int i = 0 ; i<n ; i++){
            if (nums[i] > right){
                 l = i;
                 r = i;
                continue;
            }

            if (nums[i] >= left){
                r = i;
            }
            result += r - l;
        }
        return result ;
    }
};
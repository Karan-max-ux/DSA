class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currsum = 0;
        int maximum = INT_MIN;
        for(int val : nums){
            currsum += val;
            maximum = max(maximum, currsum);
            if(currsum<0){
                currsum =0;
            }
        }
        return maximum;
    }
};
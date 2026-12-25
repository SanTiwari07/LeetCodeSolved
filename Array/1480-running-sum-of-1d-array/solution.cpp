class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int sum = 0;
        vector<int>sample;
        for(int a = 0 ; a < nums.size() ; a++){
            sum+=nums[a];
            sample.push_back(sum);
        }
        return sample;
    }
};

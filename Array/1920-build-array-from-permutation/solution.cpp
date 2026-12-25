class Solution {
public:
    vector<int> buildArray(vector<int>& nums) {
        vector<int>sample;
        for(int a = 0 ; a < nums.size() ; a++){
            sample.push_back(nums[nums[a]]);
        }
        return sample;
    }
};

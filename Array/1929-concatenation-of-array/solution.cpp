class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int>sample;
        for(int a = 0 ;  a < nums.size()*2 ; a++){
            sample.push_back(nums[a%nums.size()]);
        }
        return sample;
    }
};

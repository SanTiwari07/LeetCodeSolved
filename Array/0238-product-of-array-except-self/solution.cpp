class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prefix = 1;
        vector<int> answer(nums.size(),1);
        for( int a = 0 ; a < nums.size() ; a++){
            answer[a] = prefix;
            prefix *= nums[a];
        }
        int postfix = 1;
        for( int a = nums.size()-1 ; a >= 0 ; a--){
            answer[a] *= postfix;
            postfix *= nums[a];
        }
        return answer;
    }
};

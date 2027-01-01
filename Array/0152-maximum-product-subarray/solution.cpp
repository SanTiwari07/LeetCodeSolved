class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int pre = 1 , suff = 1;
        int aa = INT_MIN;
        for(int a = 0 ; a < nums.size() ; a++){
            if(pre == 0)pre=1;
            if(suff == 0)suff=1;
            pre *= nums[a];
            suff *= nums[nums.size()-1-a];
            aa = max(aa,max(pre,suff));
        }
        return aa;
    }
};

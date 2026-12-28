class Solution {
public:
    int rob(vector<int>& nums) {
        if( nums.size() == 1) return nums[0];
        return max(getmax(nums,0,nums.size()-2) , getmax(nums,1,nums.size()-1));
    }
private:
    int getmax(vector<int>& nums , int start , int end){
        int prevrob = 0 ,maxrob = 0;
        for(int a = start ; a <= end ; ++a){
            int temp = max(maxrob , prevrob+nums[a]);
            prevrob = maxrob;
            maxrob = temp;
        }
        return maxrob;
    }
};

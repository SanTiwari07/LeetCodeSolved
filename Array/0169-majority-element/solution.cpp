class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int a = 0 ; a < nums.size() ; a++){
            mp[nums[a]]++;
            if(mp[nums[a]] > nums.size()/2) {
            return nums[a];}
        }
        return -1;
    }
};

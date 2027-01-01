class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        vector<int> ans;
        for(int a = 0 ; a < nums.size() ; a++){
            mp[nums[a]]++;
        }
        int number = nums.size()/3;
        for(auto it : mp) {
            if(it.second > number) {
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};

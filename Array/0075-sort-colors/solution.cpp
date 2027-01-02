class Solution {
public:
    void sortColors(vector<int>& nums) {
        int zero = 0, one = 0, two = 0;
        for(int a = 0 ; a < nums.size() ; a++){
            if(nums[a] == 0) zero++;
            if(nums[a] == 1) one++;
            if(nums[a] == 2) two++;
        }
        for(int a = 0 ; a < zero ; a++){
            nums[a]=0;
        }
        for(int a = zero ; a < zero+one ; a++){
            nums[a]=1;
        }
        for(int a = zero+one ; a < zero+one+two ; a++){
            nums[a]=2;
        }
    }
};

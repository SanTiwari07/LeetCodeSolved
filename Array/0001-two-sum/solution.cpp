class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> answer;
        vector<int> sample = nums;
        sort(sample.begin(), sample.end());
        int left = 0 , right  = nums.size() - 1;
        int axx, bxx;
        while (left < right){
            if((sample[left] + sample[right]) > target) right--;
            else if((sample[left] + sample[right]) < target) left++;
            else{
                axx = sample[left];
                bxx = sample[right];
                break;
            }
        }
        for(int a = 0 ; a < sample.size() ; a++){
            if(nums[a] == axx || nums[a] == bxx) {
                answer.push_back(a);
                if(answer.size() == 2) break;
            }
        }
        return answer;
    }
};

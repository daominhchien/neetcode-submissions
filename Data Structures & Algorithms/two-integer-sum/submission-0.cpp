class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ketqua;
        for ( int i = 0; i<nums.size(); i++){
            for ( int j = i+1; j<nums.size();j++){
                if (nums[i] + nums[j] == target){
                    ketqua.push_back(i);
                    ketqua.push_back(j);
                    return ketqua;
                }
            }
        }
        return {};
    }
};

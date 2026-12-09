class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> arr1;
        vector<int> arr2;
        for(int i=0; i<nums.size(); i++){
            arr1.push_back(nums[i]);
        }

        for(int i=0; i<nums.size(); i++){
            arr2.push_back(nums[i]);
        }

        arr1.insert(arr1.end(), arr2.begin(), arr2.end());
        return arr1;
    }
};
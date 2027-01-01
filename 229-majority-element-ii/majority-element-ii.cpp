class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> frequency;
        vector<int> list;
        int size = nums.size();
        int majority = size/3 + 1;

        for(int i = 0; i < nums.size(); i++){
            frequency[nums[i]]++;
            if(frequency[nums[i]] == majority){
                list.push_back(nums[i]);
            }
            if(list.size() == 2) break;
        }
        return list;
    }
};
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;

        for (int num : nums) {
            freq[num]++;
        }
        // Bucket sort Solution
        // If any element can maximum appear in an array, it can only maximum
        // come the no of size of array We use Bucket concept, it is like,
        // intialize buckets with size of Array indices as easy buckets will
        // hold index as no of the any elements occur that times. Buckets [0 - N
        // + 1] times Why [N + 1] -> If Array size is 6, Any number can come 6
        // times, so we can also store for n size bucket value
        vector<vector<int>> buckets(nums.size() + 1);

        for (auto it : freq) {
            int num = it.first;
            int frequency = it.second;

            buckets[frequency].push_back(num);
        }
        vector<int> ans;
        for (int right = nums.size(); right > 0; right--) {
            for (int num : buckets[right]) {
                ans.push_back(num);

                if (ans.size() == k) {
                    return ans;
                }
            }
        }
        return ans;
    }
};
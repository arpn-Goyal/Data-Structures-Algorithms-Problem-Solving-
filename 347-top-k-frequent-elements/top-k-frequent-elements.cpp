class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;

        for(int num : nums){
            freq[num]++;
        }

        // {frequency, number}
        priority_queue<pair<int, int>> pq;

        for(auto it : freq){
            pq.push({it.second, it.first});
        }

        vector<int> ans;
        for(int i = 0; i < k; i++){
            // push top most frequent element
            ans.push_back(pq.top().second);

            // And Pop
            pq.pop();
        }
        return ans;
    }
};
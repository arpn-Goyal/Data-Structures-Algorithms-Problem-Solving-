class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> freq;

        for(char ch : s){
            freq[ch]++;
        }

        vector<vector<char>> buckets(s.size() + 1);

        for(auto it : freq){
            char ch = it.first;
            int frequency = it.second;

            buckets[frequency].push_back(ch);
        }

        string res = "";
        for(int i = s.size(); i > 0; i--){
            for(char ch : buckets[i]){
                res.append(i, ch);
            }
        }
        return res;
    }
};
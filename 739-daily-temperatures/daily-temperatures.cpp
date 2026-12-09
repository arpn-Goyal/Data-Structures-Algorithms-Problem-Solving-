class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> ans(temperatures.size(), 0);

        stack<int> stk;
        for(int right = temperatures.size() - 1; right >= 0; right--){
            while(!stk.empty() && temperatures[right] >= temperatures[stk.top()]){
                stk.pop();
            }
            if(!stk.empty()){
                ans[right] = stk.top() - right;
            }
            stk.push(right);
        }
        return ans;
    }
};
class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int size = nums.size();

        // take a size array
        vector<int> ans(size, - 1);
        stack<int> stk;

        // We traverse from twice the same array
        // hypotheically we have put behind the same array to this current given array
        // So we could also traverse and check greater right elements as we have think, we have created circular array
        // This way we can look next GE for circular array
        for(int i = 2 * size - 1; i >= 0; i--){
            int currElm = nums[i % size];
            while(!stk.empty() && currElm >= stk.top()){
                // we don't need element which is smaller than currElm, we are looking for right greater elements
                stk.pop();
            }
            // if stack has greater element which means, we have right greater element for our current
            if(i < size && !stk.empty()){
                ans[i] = stk.top();
            }
            // else push this element
            stk.push(currElm);
        }

        return ans;
    }
};
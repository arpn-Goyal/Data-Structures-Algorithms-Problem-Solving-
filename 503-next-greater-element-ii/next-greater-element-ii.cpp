class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int size = nums.size();

        // Answer array, filled with -1 for elements that have no greater number.
        vector<int> ans(size, -1);
        stack<int> stk;

        // The array is circular, so imagine a copy of the same array placed
        // behind it. We don't build the copy. We just go through 2 * size
        // elements from the back and use i % size to get the real element.
        // This way every element can see the greater elements to its right,
        // including the ones that wrap around to the front.
        for (int i = 2 * size - 1; i >= 0; i--) {
            int currElm = nums[i % size];

            // Pop every element that is smaller than or equal to currElm.
            // They can never be the next greater number for anything further left,
            // because currElm is closer and at least as large.
            while (!stk.empty() && currElm >= stk.top()) {
                stk.pop();
            }

            // Only the first pass over the real indices (i < size) gives answers.
            // The extra pass (i >= size) is only used to fill the stack.
            // If the stack is not empty, its top is the nearest strictly greater
            // element to the right of this position.
            if (i < size && !stk.empty()) {
                ans[i] = stk.top();
            }

            // currElm is now a candidate for the elements on its left.
            stk.push(currElm);
        }

        return ans;
    }
};
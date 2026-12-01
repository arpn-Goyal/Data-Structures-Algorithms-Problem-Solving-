class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums2.size();

        stack<int> stk;
        // Push last element of nums2 array
        stk.push(nums2[n - 1]);

        // Unordered_Map to keep track next right greater element
        unordered_map<int, int> mp;
        for(int i = nums2.size() - 1; i >= 0; i--){
            // check if any element is greater than from current element to its right 
            while(!stk.empty() && stk.top() <= nums2[i]){
                stk.pop();
            }
            // if we got any element which is greater than current element
            // then we store that element for current element in map;
            if(!stk.empty()){
                mp[nums2[i]] = stk.top();
            }
            // push this current element to stack for if this can be next greater element for its left element
            stk.push(nums2[i]);
        }

        // after completing this loop
        // we have to push next greater element for nums1 array into new array, so we can return ans
        vector<int> ans;
        for(int num : nums1){
            ans.push_back(mp[num] ? mp[num] : -1);
        }
        return ans;
    }
};
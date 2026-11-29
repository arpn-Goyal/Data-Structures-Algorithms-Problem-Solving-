class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        // This Solution is being merge correct left sorted Halg and right sorted half
        // we will play with pointers left half of last and first of right half

        // First  Array should be smaller                                                          
        if(nums2.size() < nums1.size()) return findMedianSortedArrays(nums2, nums1);

        int n1 = nums1.size();
        int n2  = nums2.size();
        // First smaller Array can be cut into till this length 
        int low = 0, high = n1;

        while(low <= high){
            int cut1 = (low + high)/2;
            // This cut will work for both odd and Even array Size
            int cut2 = (n1 + n2 + 1)/2 - cut1;

            // This would going to be left half of the sorted array
            // If I'll be taking no elements from arr1 or arr2
            int left1 = cut1 == 0 ? INT_MIN : nums1[cut1 - 1];
            int left2 = cut2 == 0 ? INT_MIN : nums2[cut2 - 1];

            // And this will the right half of sorted part
            // If I'll be taking all the elements from arr1 or arr2
            int right1 = cut1 == n1 ? INT_MAX : nums1[cut1];
            int right2 = cut2 == n2 ? INT_MAX : nums2[cut2];

            // Which means this is the right left and right half sorted parts
            if(left1 <= right2 && left2 <= right1){
                // merge array is even
                if((n1 + n2) % 2 == 0){
                    return ((max(left1, left2) + min(right1, right2))/2.0);
                }
                else{
                    return max(left1, left2);
                }
            }
            else if(left1 > right2){
                high = cut1 - 1;
            }
            else{
                low = cut1 + 1;
            }
        }
        return 0.0;
    }
};
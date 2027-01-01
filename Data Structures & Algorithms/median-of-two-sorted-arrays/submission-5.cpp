class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();

        if(n > m) return findMedianSortedArrays(nums2, nums1);

        int half = (n+m+1) / 2;

        int left = 0;
        int right = n;

        while(left <= right){
            int mid1 = left + (right - left) / 2;
            int mid2 = half - mid1;

            int left1 = (mid1 == 0) ? INT_MIN : nums1[mid1 - 1];
            int left2 = (mid2 == 0) ? INT_MIN : nums2[mid2 - 1];
            int right1 = (mid1 == n) ? INT_MAX : nums1[mid1];
            int right2 = (mid2 == m)? INT_MAX : nums2[mid2];

            if(right2 >= left1 && right1 >= left2){
                if((n + m)% 2 == 1) return max(left1,left2);
                return (((double)max(left1,left2)+min(right1,right2))/2.0);
            } else if(right2 < left1) right = mid1 - 1;
            else left = mid1 + 1; 
        }
        return 0;
    }
};

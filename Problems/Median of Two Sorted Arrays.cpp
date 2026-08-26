#include <algorithm>

using namespace std;

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size();
        int n = nums2.size();
        double result;
        nums1.insert(nums1.end(), nums2.begin(), nums2.end());
        stable_sort(nums1.begin(), nums1.end());
        if((m + n) % 2 == 0){
            double aux = nums1[(m + n) / 2 - 1] + nums1[(m + n) / 2];
            return aux / 2.0;
        }
        else return nums1[(m + n) / 2];
    }
};

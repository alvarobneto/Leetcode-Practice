#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i, k;
        int aux[2];
        for(i = 0; i < nums.size(); i++){
            for(k = i + 1; k < nums.size(); k++){
                if(nums[i] + nums[k] == target){
                    return {i, k};
                }
            }
        }
        return {};
    }
};

#pragma once

#include <vector>
#include <math.h>
#include <unordered_map>

namespace ContainsDuplicateII {
    class Solution {
    public:
        bool containsNearbyDuplicate(std::vector<int>& nums, int k) {
            int firstIndex = 0;
            int secondIndex = 0;
            std::unordered_map<int, int> duplicate;

            for (int i = 0; i < nums.size(); i++) {
                if (duplicate.find(nums[i]) == duplicate.end()) {
                    duplicate[nums[i]] = i;
                }
                else {
                    if (abs(duplicate[nums[i]] - i) <= k) {
                        return true;
                    }
                    else {
                        duplicate[nums[i]] = i;
                    }
                }
            }

            return false;
        }
    };
}
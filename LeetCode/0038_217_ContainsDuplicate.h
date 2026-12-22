#pragma once

#include <vector>
#include <unordered_set>

namespace ContainsDuplicate {
    class Solution {
    public:
        bool containsDuplicate(std::vector<int>& nums) {
            std::unordered_set<int> duplicate;

            for (int x : nums) {
                if (!duplicate.insert(x).second) {
                    return true;
                }
            }
            return false;
        }
    };
}
#pragma once

#include <iostream>
#include <math.h>

namespace ReverseBits {
    class Solution {
    public:
        int getBit(int n, int i) {
            int bit = n & (1u << i);
            return bit;
        }

        int reverseBits(int n) {
            int result = 0;

            for (int i = 0; i <= 31; i++) {
                int bit = getBit(n, i);
                if (bit != 0) {
                    result = result | (1u << (31 - i));
                }
                
            }
            return result;
        }
    };

    void testReverseBits() {
        std::cout << std::endl;
        Solution s;
        std::cout << s.reverseBits(43261596) << std::endl;
    }
}
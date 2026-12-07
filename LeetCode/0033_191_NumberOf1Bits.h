#pragma once

namespace NumberOf1Bits {
    namespace Manual {
        class Solution {
        public:
            int hammingWeight(int n) {
                int count = 0;

                if (n % 2 == 1) {
                    count++;
                }

                while (n != 0) {
                    if ((n >> 1) % 2 == 1) {
                        count++;
                    }
                    n = n >> 1;
                }

                return count;
            }
        };
    }

    namespace BrianKernighan {
        class Solution {
        public:
            int hammingWeight(int n) {
                int count = 0;

                while (n != 0) {
                    n = n & (n - 1);
                    count++;
                }

                return count;
            }
        };
    }
    
}
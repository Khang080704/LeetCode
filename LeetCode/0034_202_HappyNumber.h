#pragma once

#include <iostream>
#include <unordered_set>

namespace HappyNumber {
    class Solution {
    public:
        int sumExp(int n) {
            if (n < 10) {
                return n * n;
            }
            else {
                return (n % 10) * (n % 10) + sumExp(n / 10);
            }
        }

        bool isHappy(int n) {
            std::unordered_set<int> isAppear;
            
            if (n == 1) {
                return true;
            }

            while (true) {
                int count = sumExp(n);

                if (count == 1) {
                    return true;
                }
                else {

                    if (isAppear.find(count) != isAppear.end()) {
                        return false;
                    }

                    isAppear.insert(count);
                    n = count;
                }
            }
            
            return false;
        }
    };

    void testHappyNumber() {
        std::cout << std::endl;
        Solution s;
        std::cout << "Happy number: " << s.isHappy(3);
    }
}
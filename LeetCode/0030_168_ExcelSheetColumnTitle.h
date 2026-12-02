#pragma once

#include <string>
#include <iostream>
#include <vector>

/*
* Given an integer columnNumber, return its corresponding column title as it appears in an Excel 
* sheet.
* 
* For example:
* A -> 1
* B -> 2
* C -> 3
* ...
* Z -> 26
* AA -> 27
* AB -> 28 
* ...
* 
* Example 1:
* Input: columnNumber = 1
* Output: "A"
* 
* Example 2:
* Input: columnNumber = 28
* Output: "AB"
* 
* Example 3:
* Input: columnNumber = 701
* Output: "ZY"
*/
namespace ExcelSheetColumnTitle {
    class Solution {
    public:

        std::string getCharFromNum(int num) {
            std::string result = "A";
            if (num == 0) {
                return result;
            }
            else {
                for (int i = 1; i <= num; i++) {
                    result[0]++;
                }
                return result;
            }

        }

        std::string convertToTitle(int columnNumber) {
            int quotient = columnNumber;
            int remainder = 0;
            std::vector<int> result;

            while (quotient != 0) {
                remainder = (quotient - 1) % 26;
                result.push_back(remainder);
                quotient = (quotient - 1) / 26;
            
            }

            std::string title = "";

            for (int i = result.size() - 1; i >= 0; i--) {
                title += getCharFromNum(result[i]);
            }

            return title;
        }
    };

    void testExcelSheetColumnTitle() {
        std::cout << std::endl;
        Solution s;

        for (int i = 1; i <= 26; i++) {
            std::cout << s.getCharFromNum(i) << " ";
        }

        std::cout << s.convertToTitle(701);
    }
}
#pragma once

#include <string>
#include <map>


namespace IsomorphicStrings {
    class Solution {
    public:
        bool isIsomorphic(std::string s, std::string t) {
            std::map<char, char> s1;
            std::map<char, char> t1;
            bool first = true;
            bool second = true;

            for (int i = 0; i < s.length(); i++) {
                if (s1.find(s[i]) == s1.end()) {
                    s1[s[i]] = t[i];
                }
                else {
                    if (s1[s[i]] != t[i]) {
                        first = false;
                    }
                }
            }

            for (int i = 0; i < s.length(); i++) {
                if (t1.find(t[i]) == t1.end()) {
                    t1[t[i]] = s[i];
                }
                else {
                    if (t1[t[i]] != s[i]) {
                        second = false;
                    }
                }
            }

            return first && second;
        }
    };

    void testIsomorphicStrings() {
        
    }
}
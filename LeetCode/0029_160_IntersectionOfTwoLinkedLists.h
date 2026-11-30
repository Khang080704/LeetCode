#pragma once

#include "0024_141_LinkedListCycle.h"
#include <map>

namespace IntersectionOfTwoLinkedLists {
    using LinkedListCycle::ListNode;

    class Solution {
    public:
        ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
            std::map<ListNode*, int> listMap;

            while (headA || headB) {
                if (headA != nullptr) {
                    listMap[headA]++;
                    if (listMap[headA] > 1) {
                        return headA;
                    }
                    headA = headA->next;
                }
                if (headB != nullptr) {
                    listMap[headB]++;

                    if (listMap[headB] > 1) {
                        return headB;
                    }
                    headB = headB->next;
                }

                
            }

            return nullptr;
        }
    };
}
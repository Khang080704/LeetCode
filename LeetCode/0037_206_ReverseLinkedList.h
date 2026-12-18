#pragma once

#include "0024_141_LinkedListCycle.h"

namespace ReverseLinkedList {
	using LinkedListCycle::ListNode;

    class Solution {
    public:
        ListNode* reverseList(ListNode* head) {
            ListNode* cur = head;
            
            ListNode* prev = nullptr;

            while (cur) {
                ListNode* next = cur->next;
                cur->next = prev;
                prev = cur;
                cur = next;
            }

            return prev;
        }
    };
}
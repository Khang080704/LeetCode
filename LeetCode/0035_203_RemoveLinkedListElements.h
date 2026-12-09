#pragma once

#include "0024_141_LinkedListCycle.h"
#include <iostream>

namespace RemoveLinkedListElements {
	using LinkedListCycle::ListNode;

    class Solution {
    public:
        ListNode* removeElements(ListNode* head, int val) {
            if (head == nullptr) {
                return nullptr;
            }

            while (head != nullptr && head->val == val) {
                head = head->next;
            }

            ListNode* cur = head;

            while (cur != nullptr) {
                ListNode* next = cur->next;

                while (cur->next != nullptr && cur->next->val == val) {
                    ListNode* temp = cur->next;
                    cur->next = temp->next;
                    temp->next = nullptr;
                    delete temp;
                }

                cur = cur->next;
            }

            return head;
        }
    };

    void testRemoveLinkedListElements() {

        ListNode* a = new ListNode(7);
        ListNode* b = new ListNode(7);
        a->next = b;
        Solution s;

        ListNode* result = s.removeElements(a, 7);
        if (result == nullptr) {
            std::cout << "NULL!";
        }
        else {
            std::cout << "Not null";
        }

    }
}
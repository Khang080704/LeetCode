#pragma once

#include <queue>

namespace ImplementStackUsingQueues {
    class MyStack {
    public:
        MyStack() {

        }

        void push(int x) {
            q.push(x);
        }

        int pop() {
            std::queue<int> temp;
            while (q.size() > 1) {
                int value = q.front();
                temp.push(value);
                q.pop();
            }
            int result = q.front();
            q = temp;

            return result;
        }

        int top() {
            std::queue<int> temp;
            while (q.size() > 1) {
                int value = q.front();
                temp.push(value);
                q.pop();
            }
            int result = q.front();
            temp.push(result);
            q = temp;
            return result;
        }

        bool empty() {
            return q.empty();
        }
    private:
        std::queue<int> q;
    };

    /**
     * Your MyStack object will be instantiated and called as such:
     * MyStack* obj = new MyStack();
     * obj->push(x);
     * int param_2 = obj->pop();
     * int param_3 = obj->top();
     * bool param_4 = obj->empty();
     */
}
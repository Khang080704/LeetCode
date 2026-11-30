#pragma once

#include <vector>
#include "0011_100_SameTree.h"
#include <stack>

/*
* Given the root of a binary tree, return the postorder traversal of its nodes' values.
* 
* Example 1:
* Input: root = [1,null,2,3]
* Output: [3,2,1]
* 
* Example 2:
* Input: root = [1,2,3,4,5,null,8,null,null,6,7,9]
* Output: [4,6,7,5,2,9,8,3,1]
* 
* Example 3:
* Input: root = []
* Output: []
* 
* Example 4:
* Input: root = [1]
* Output: [1]
*/
namespace BinaryTreePostorderTraversal {
	using SameTree::TreeNode;

    namespace Recursion {
        class Solution {
        public:

            void help(TreeNode* root, std::vector<int>& result) {
                if (root == nullptr) {
                    return;
                }

                help(root->left, result);
                help(root->right, result);
                result.push_back(root->val);
            }

            std::vector<int> postorderTraversal(TreeNode* root) {
                std::vector<int> result;

                help(root, result);
                return result;
            }
        };
    }

    namespace Stack {
        class Solution {
        public:
            std::vector<int> postorderTraversal(TreeNode* root) {
                std::stack<TreeNode*> stackTree;
                std::vector<int> result;

                
            }

        };
    }

    
}
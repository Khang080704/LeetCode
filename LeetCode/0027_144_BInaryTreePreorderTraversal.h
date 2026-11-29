#pragma once

#include <vector>
#include "0011_100_SameTree.h"


/*
* Given the root of a binary tree, return the preorder traversal of its nodes' values.
* 
* Example 1:
* Input: root = [1,null,2,3]
* Output: [1,2,3]
* 
* Example 2:
* Input: root = [1,2,3,4,5,null,8,null,null,6,7,9]
* Output: [1,2,4,5,6,7,3,8,9]
* 
* Example 3:
* Input: root = []
* Output: []
* 
* Example 4:
* Input: root = [1]
* Output: [1]
*/
namespace BinaryTreePreorderTraversal {
    using SameTree::TreeNode;


    class Solution {
    public:

        void help(TreeNode* root, std::vector<int>& result) {
            if (root == nullptr) {
                return;
            }

            result.push_back(root->val);
            help(root->left, result);
            help(root->right, result);
        }

        std::vector<int> preorderTraversal(TreeNode* root) {
            std::vector<int> result;

            help(root, result);
            return result;
        }
    };
}
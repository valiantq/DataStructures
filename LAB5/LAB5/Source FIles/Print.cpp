#include "BinaryTree.h"
#include "BinaryTreeNode.h"
#include "Print.h"
#include <string>
#include <vector>
#include <iostream>

namespace
{
    void MakeTreeMatrix(BinaryTreeNode* root, std::vector<std::vector<std::string>>& ans, int row, int left, int right)
    {
        if (!root || left > right) return;
        int mid = (left + right) / 2;
        ans[row][mid] = std::to_string(root->GetData());
        MakeTreeMatrix(root->GetLeft(), ans, row + 1, left, mid - 1);
        MakeTreeMatrix(root->GetRight(), ans, row + 1, mid + 1, right);
    }

    std::vector<std::vector<std::string>> GetTreeMatrix(const BinaryTree& tree)
    {
        int h = tree.GetHeight();
        int w = (1 << h) - 1;
        std::vector<std::vector<std::string>> ans(h, std::vector<std::string>(w, ""));
        MakeTreeMatrix(tree.GetRoot(), ans, 0, 0, w - 1);
        return ans;
    }
}

void Print(const BinaryTree& tree)
{
    auto treeMatrix = GetTreeMatrix(tree);
    for (const auto& row : treeMatrix)
    {
        for (const auto& el : row)
        {
            std::cout << el + " ";
        }
        std::cout << "\n";
    }
}

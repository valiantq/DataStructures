#include "Print.h"
#include "BinaryTree.h"
#include "BinaryTreeNode.h"
#include "Treap.h"
#include "TreapNode.h"
#include <string>
#include <vector>
#include <iostream>
#include <cmath>
#include <iomanip>

namespace
{
    void MakeTreeMatrix(BinaryTreeNode* root, std::vector<std::vector<std::string>>& matrix, int row, int left, int right)
    {
        if (!root || left > right) return;

        int mid = (left + right) / 2;
        matrix[row][mid] = std::to_string(root->GetData());
        MakeTreeMatrix(root->GetLeft(), matrix, row + 1, left, mid - 1);
        MakeTreeMatrix(root->GetRight(), matrix, row + 1, mid + 1, right);
    }

    std::vector<std::vector<std::string>> GetTreeMatrix(const BinaryTree& tree)
    {
        int height = tree.GetHeight();
        int width = pow(2, height) - 1;
        std::vector<std::vector<std::string>> ans(height, std::vector<std::string>(width, ""));
        MakeTreeMatrix(tree.GetRoot(), ans, 0, 0, width - 1);
        return ans;
    }

    void MakeTreeMatrix(TreapNode* root, std::vector<std::vector<std::string>>& matrix, int row, int left, int right)
    {
        if (!root || left > right) return;

        int mid = (left + right) / 2;
        matrix[row][mid] = "[" + std::to_string(root->GetKey()) + "]:" + std::to_string(root->GetPriority());
        MakeTreeMatrix(root->GetLeft(), matrix, row + 1, left, mid - 1);
        MakeTreeMatrix(root->GetRight(), matrix, row + 1, mid + 1, right);
    }

    std::vector<std::vector<std::string>> GetTreeMatrix(const Treap& tree)
    {
        int height = tree.GetHeight();
        int width = pow(2, height) - 1;
        std::vector<std::vector<std::string>> ans(height, std::vector<std::string>(width, ""));
        MakeTreeMatrix(tree.GetRoot(), ans, 0, 0, width - 1);
        return ans;
    }
}

void Print(const BinaryTree& tree)
{
    auto treeMatrix = GetTreeMatrix(tree);

    if (treeMatrix.size() == 0)
    {
        std::cout << "{ empty tree }" << "\n";
        return;
    }

    for (const auto& row : treeMatrix)
    {
        for (const auto& el : row)
        {
            std::cout << std::setw(2) << el;
        }
        std::cout << "\n";
    }
}

void Print(const Treap& tree)
{
    auto treeMatrix = GetTreeMatrix(tree);

    if (treeMatrix.size() == 0)
    {
        std::cout << "{ empty tree }" << "\n";
        return;
    }

    for (const auto& row : treeMatrix)
    {
        for (const auto& el : row)
        {
            std::cout << std::setw(3) << el;
        }
        std::cout << "\n";
    }
}

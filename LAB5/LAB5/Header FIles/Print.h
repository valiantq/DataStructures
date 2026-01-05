#pragma once

#include "BinaryTree.h"
#include "BinaryTreeNode.h"
#include <vector>
#include <string>

namespace
{
    void MakeTreeMatrix(
        BinaryTreeNode* root,
        std::vector<std::vector<std::string>>& ans,
        int row,
        int left,
        int right);

    std::vector<std::vector<std::string>> GetTreeMatrix(const BinaryTree& tree);
}

/// <summary>
/// Выводит бинарное дерево в консоль.
/// </summary>
/// <param name="tree"></param>
void Print(const BinaryTree& tree);


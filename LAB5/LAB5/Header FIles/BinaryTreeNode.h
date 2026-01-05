#pragma once

//! \brief ’ранит целое число и два указател€ на два других узла.
struct BinaryTreeNode {
private:
	//! \brief „исло, хранимое в узле.
	int _data;

	//! \brief Ћевый дочерний узел.
	//! ≈го значение всегда меньше либо равно значению текущего узла.
	BinaryTreeNode* _left;

	//! \brief ѕравый дочерний узел.
	//! ≈го значение всегда больше значени€ текущего узла.
	BinaryTreeNode* _right;
	
public:
	
	//! \brief ¬озвращает значение узла.
	int GetData() const;

	//! \brief ¬озвращает указатель на левый дочерний узел.
	BinaryTreeNode* GetLeft() const;

	//! \brief ¬озвращает указатель на правый дочерний узел.
	BinaryTreeNode* GetRight() const;

	//! \brief «адает значение узла.
	void SetData(int data);

	//! \brief «адает указатель на левый дочерний узел.
	void SetLeft(BinaryTreeNode* node);

	//! \brief «адает указатель на правый дочерний узел.
	void SetRight(BinaryTreeNode* node);

	//! \brief —оздает узел бинарного дерева с указанным значением.
	BinaryTreeNode(int data);

	//! \brief ”дал€ет этот узел и все его дочерние узлы рекурсивно.
	~BinaryTreeNode();
};

#include "Treep.h"
#include "TreepNode.h"

Treap::Treap()
{
	_root = nullptr;
}

Treap::~Treap()
{
	delete _root;
}


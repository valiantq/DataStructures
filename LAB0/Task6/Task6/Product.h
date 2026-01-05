#pragma once

#include <string>

struct Product
{
	//! Название продукта.
	std::string Name;

	//! Стоимость продукта.
	unsigned Cost;

	//! Вес продукта.
	unsigned Weight;
};

void WriteProduct(const Product& product);

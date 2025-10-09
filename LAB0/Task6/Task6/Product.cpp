#include <iostream>
#include <string>

using namespace std;

//! \brief Структура, содержащая информацию о продукте.
/*
В данной структуре хранится информация о названии продукта, его стоимости и весе.
*/
struct Product
{
	//! Название продукта.
	string Name;

	//! Стоимость продукта.
	unsigned Cost;

	//! Вес продукта.
	unsigned Weight;
};


//! \brief Выводит в консоль данные о продукте.
/**
* \param product – данные о продукте.
*/
void WriteProduct(const Product& product)
{
	std::cout << "Name: " + product.Name
		+ "; Cost: " + to_string(product.Cost)
		+ "; Weight: " + to_string(product.Weight)
		<< endl;
}

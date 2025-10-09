#include <iostream>

using namespace std;

//int main()
//{
//	/*int a = 5;
//	int b = 4;
//	cout << "Address of a: " << &a << endl;
//	cout << "Address of b: " << &b << endl;
//	
//	double c = 13.5;
//	cout << "Address of c: " << &c << endl;
//	
//	bool d = true;
//	cout << "Address of d: " << &d << endl;*/
//
//	//
//
//	int a[10] = { 1, 2, 7, -1, 5, 3, -1, 7, 1, 6 };
//	cout << "Size of int type: " << sizeof(int) << endl;
//	for (int i = 0; i < 10; i++)
//	{
//		cout << "Address of a[" << i << "]: " << &a[i] << endl;
//	}
//	
//	cout << endl;
//	cout << "Size of double type: " << sizeof(double) << endl;
//	double b[10] = { 1.0, 2.0, 7.0, -1.0, 5.0, 3.5, -1.8, 7.2, 1.9, 6.2 };
//	for (int i = 0; i < 10; i++)
//	{
//		cout << "Address of b[" << i << "]: " << &b[i] << endl;
//	}
//
//}

void Foo(double a)
{
	cout << "Address of a in Foo(): " << &a << endl;
	cout << "Value of a in Foo(): " << a << endl;

	a = 15.0;
	cout << "New value of a in Foo(): " << a << endl;
}

void main()
{
	double a = 5.0;
	cout << "Address of a in main(): " << &a << endl;
	cout << "Value of a in main(): " << a << endl;
	cout << endl;

	Foo(a);

	cout << endl;
	cout << "Value of a in main(): " << a << endl;
}
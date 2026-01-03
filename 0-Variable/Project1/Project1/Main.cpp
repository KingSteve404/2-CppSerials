//本章节主要介绍变量在C++中的应用
#include <iostream>

int main()
{
	//定义一个int类型变量
	int variable = 8;
	//定义一个unsigned int类型的变量
	unsigned int variable2 = 20;
	//定义一个char类型变量
	char c = 'A';
	char c1 = 65;
	//定义一个float类型的变量
	float f = 0.1f;//如果没有f/F 实际上声明的是double类型的变量
	//定义一个bool类型的变量
	bool b = false;//bool类型的变量占用一个字节 1-true 0-false

	//指针和引用变量
	int* pa = &variable;
	int& p = variable;

	std::cout << variable << std::endl;
	std::cout << variable2 << std::endl;
	std::cout << c << std::endl;
	std::cout << c1 << std::endl;
	std::cout << f << std::endl;
	std::cout << b << std::endl;

	std::cout << sizeof(int) << std::endl;
	std::cout << sizeof(char) << std::endl;
	std::cout << sizeof(float) << std::endl;
	std::cout << sizeof(double) << std::endl;
	std::cout << sizeof(bool) << std::endl;





	std::cin.get();
}


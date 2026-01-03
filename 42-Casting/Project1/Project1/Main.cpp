//本章节主要介绍C++风格的类型转换
#include <iostream>

int main()
{
	//使用C风格的类型转换
	int a = 5;
	double b = a;//隐式转换double
	double b = (double)a;//显示转换double

	//C++显示转换 static_cast
	//基本语法：static_cast<目标类型>(表达式)
	int c = 10;
	double d = static_cast<double>(c);	//将int类型转换为double类型



	std::cin.get();
}

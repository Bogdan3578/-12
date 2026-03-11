
#include <iostream>
#include <windows.h>
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int a;
	std::cout << "Введите число: \n";
	std::cin >> a;
	std::cout << "Вы ввели: \n" << a << std::endl;
}

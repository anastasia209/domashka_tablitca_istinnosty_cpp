#include <iostream>
#include <Windows.h>

int main() {

	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);


    bool a = true, b = false;
    std::cout << std::boolalpha;

		std::cout << "Оператор: || " << std::endl;
		std::cout << a << "\t" << a << "\t" << (a || a) << std::endl;
		std::cout << b << "\t" << a << "\t" << (b || a) << std::endl;
		std::cout << a << "\t" << b << "\t" << (a || b) << std::endl;
		std::cout << b << "\t" << b << "\t" << (b || b) << std::endl;

		std::cout << "Оператор: && " << std::endl;
		std::cout << a << "\t" << a << "\t" << (a && a) << std::endl;
		std::cout << b << "\t" << a << "\t" << (b && a) << std::endl;
		std::cout << a << "\t" << b << "\t" << (a && b) << std::endl;
		std::cout << b << "\t" << b << "\t" << (b && b) << std::endl;


		return 0;
	}
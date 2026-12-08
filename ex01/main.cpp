#include <iostream>
#include "iter.hpp"

void inkrement(int& d) {
	d++;
}

void toUpper(char& c) {
	if (c >= 97 && c <= 122) {
		c = c - 32;
	}
}

template<typename T>
void printElement(const T& elem) {
	std::cout << elem << " ";
}

int main(void) {
	int d[] = {0, 1, 2};

	std::cout << "\n=====Test on int array=====\n\n" << std::endl;
	std::cout << "befor iter: ";
	std::cout << d[0] << " " << d[1] << " " << d[2] << std::endl;

	::iter(d, 3, inkrement);

	std::cout << "after iter: ";
	std::cout << d[0] << " " << d[1] << " " << d[2] << std::endl;

	char c[] = "Hello";

	std::cout << "\n=====Test on char array=====\n\n" << std::endl;
	std::cout << "befor iter: ";
	std::cout << c << std::endl;

	::iter(c, 5, toUpper);

	std::cout << "after iter: ";
	std::cout << c << std::endl;

	const int kd[] = {0, 1, 2};

	std::cout << "\n=====Test on const array=====\n\n" << std::endl;
	std::cout << "befor iter: ";
	std::cout << kd[0] << " " << kd[1] << " " << kd[2] << std::endl;

	std::cout << "after iter: ";

	::iter(kd, 3, printElement<int>);

	std::cout << std::endl;

	return 0;
}

#include <iostream>

void swap(int&, int&);
void swap2(int&, int&);

int main(int argc, char** argv)
{
	int a{ 5 };
	int b{ 8 };

	std::cout << std::endl << "a = " << a << ", b = " << b << std::endl;

	swap(a, b);

	std::cout << "a = " << a << ", b = " << b << std::endl;
	
	return 0;
}

void swap(int& par1, int& par2) {

	par1 = par1 * 100 + par2;

	par2 = par1 / 100;
	par1 = par1 % 100;
	
	return;
}

void swap2(int& par1, int& par2) {

	int varSwap{ par1 };

	par1 = par2;
	par2 = varSwap;
	
	return;
}
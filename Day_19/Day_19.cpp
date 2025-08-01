#include <iostream>

int pointer_practice() {
	int x = 8;
	int * y = &x;
	int z = x;
	int* a = &z;

	std::cout << "\033[31m" << "X= 8 *Y= X" << "\033[0m" <<"\n";
	std::cout << "Y=" << y << "\n";
	std::cout << "*Y=" << *y << "\n";
	std::cout << "&Y=" << &y << "\n";

	std::cout << "\n";

	std::cout <<   "X=" <<  x << "\n";
	std::cout << "& X=" << &x << "\n";


	std::cout << "\n";
	std::cout << "\n";

	*y = 10;
	std::cout << "\033[31m"  << "*Y= 10" << "\033[0m" <<  "\n";
	std::cout << "Y=" << y << "\n";
	std::cout << "*Y=" << *y << "\n";
	std::cout << "&Y=" << &y << "\n";

	std::cout << "\n";

	std::cout << "X=" << x << "\n";
	std::cout << "& X=" << &x << "\n";

	x = 10 - 8;

	std::cout << "\n";
	std::cout << "\n";

	std::cout << "\033[31m"  << "X= 10-8 = 2; Z=X" << "\033[0m" << "\n";
	std::cout << "Y=" << y << "\n";
	std::cout << "*Y=" << *y << "\n";
	std::cout << "&Y=" << &y << "\n";

	std::cout << "\n";

	std::cout << "X=" << x << "\n";
	std::cout << "& X=" << &x << "\n";

	std::cout << "\n";
	std::cout << "Z=" << z << "\n";
	std::cout << "& Z=" << &z << "\n";

	*a = *a - *y;

	std::cout << "\n";
	std::cout << "\n";

	std::cout << "\033[31m" << "*A= *A -*Y = 6" << "\033[0m" << "\n";
	std::cout << "Y=" << y << "\n";
	std::cout << "*Y=" << *y << "\n";
	std::cout << "&Y=" << &y << "\n";

	std::cout << "\n";

	std::cout << "X=" << x << "\n";
	std::cout << "& X=" << &x << "\n";

	std::cout << "\n";
	std::cout << "Z=" << z << "\n";
	std::cout << "& Z=" << &z << "\n";

	std::cout << "\n";
	std::cout << "A=" << a << "\n";
	std::cout << "*A=" << *a << "\n";
	std::cout << "&A=" << &a << "\n";


	*a = z + *a +x + *y;

	std::cout << "\n";
	std::cout << "\n";

	std::cout << "\033[31m" << "*A= Z + *A + X + *Y = 6 + 6 + 2 + 2 = 16 " << "\033[0m" << "\n";
	std::cout << "Y=" << y << "\n";
	std::cout << "*Y=" << *y << "\n";
	std::cout << "&Y=" << &y << "\n";

	std::cout << "\n";

	std::cout << "X=" << x << "\n";
	std::cout << "& X=" << &x << "\n";

	std::cout << "\n";
	std::cout << "Z=" << z << "\n";
	std::cout << "& Z=" << &z << "\n";

	std::cout << "\n";
	std::cout << "A=" << a << "\n";
	std::cout << "*A=" << *a << "\n";
	std::cout << "&A=" << &a << "\n";
	return 0;
}

int reference() {
	int x = 10;
	int & y = x;

	std::cout << "\033[31m" << "X= 10 &Y= X" << "\033[0m" << "\n";
	
	std::cout << "Y=" << y << "\n";
	std::cout << "&Y=" << &y << "\n";

	std::cout << "\n";

	std::cout << "X=" << x << "\n";
	std::cout << "& X=" << &x << "\n";


	std::cout << "\n";
	std::cout << "\n";

	y = y / x;

	std::cout << "Y=" << y << "\n";
	std::cout << "&Y=" << &y << "\n";

	std::cout << "\n";

	std::cout << "X=" << x << "\n";
	std::cout << "& X=" << &x << "\n";
	return 0;
}


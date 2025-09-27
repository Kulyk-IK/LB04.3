#include <iostream>
#include <iomanip>
#include <cmath>

int main() {
	double x_start, x_end, dx, a, b, c;\

	std::cout << "x_start = "; std::cin >> x_start;

	do {
		std::cout << "x_end = "; std::cin >> x_end;
		
		if (x_end < x_start)
			std::cout << "\'x_end\' can`t be lower than \'x_start\'" << std::endl;
	} while (x_end < x_start);
	
	do {
		std::cout << "dx = "; std::cin >> dx;
		
		if (dx <= 0)
			std::cout << "\'dx\' can`t be 0 or lower" << std::endl;
	} while (dx <= 0);
	
	std::cout << "a = "; std::cin >> a;
	std::cout << "b = "; std::cin >> b;
	std::cout << "c = "; std::cin >> c;

	std::cout << "--------------------------" << std::endl;
	std::cout << "|"
		<< std::setw(4) << "x"
		<< std::setw(4) << "|"
		<< std::setw(16) << "F"
		<< std::setw(4) << "|" << std::endl;
	std::cout << "--------------------------" << std::endl;

	for (int x = x_start; x <= x_end; x += dx) {
		double F = 0.0;
		
		if (x - 1 < 0 && b - x != 0)
			F = a * pow(x, 2) + b;
		else if (x - 1 > 0 && b + x == 0)
			F = (x - a) / x;
		else
			F = x / c;

		std::cout << std::fixed << "|"
			<< std::setw(4) << x
			<< std::setw(4) << "|"
			<< std::setw(4) << F 
			<<std::setw(4) << "|" << std::endl;
	}

	std::cout << "--------------------------" << std::endl;
	return 0;
}
#include <iostream>

template<int N> 
int silnia() {
	return N * silnia<N - 1>();
}

template<>
int silnia<0>() {
	return 1;
}

int main() {
	std::cout << silnia<5>() << std::endl;
	std::cout << silnia<3>() << std::endl;
	std::cout << silnia<0>() << std::endl;
}
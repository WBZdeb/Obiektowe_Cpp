#include <iostream>
#include <concepts>

template<typename T>
concept Bool = std::is_same_v<T, bool>;

template<typename T>
concept Numeric = std::is_arithmetic_v<T> 
				&& !std::is_same_v<T, bool>;

template<Numeric T>
void sum(T a, T b) {
	std::cout << a << " + " << b << " = " << a + b << std::endl;
}

template<Bool T>
void sum(T a, T b) {
	std::cout << a << " + " << b << " = " << (a || b) << std::endl;
}

int main() {
	sum(10, 3);
	sum(true, false);
	sum(true, true);

	return 0;
}
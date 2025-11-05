#include <concepts>
#include <iostream>


//Requires clause
template<typename T>
requires std::integral<T>
auto gcd(T a, T b) {
	if (b == 0) return a;
	else return gcd(b, a % b);
}

//Trailing requires clause
template < typename T>
auto gcd1(T a, T b) requires std::integral<T> {
	if (b == 0) return a;
	else return gcd1(b, a % b);
}

//Template contraint
template<std::integral T>
auto gcd2(T a, T b) {
	if (b == 0) return a;
	else return gcd2(b, a % b);
}

//Argument constraint
auto gcd3(std::integral auto a, std::integral auto b) {
	if (b == 0) return a;
	else return gcd3(b, a % b);
}

int main() {

	std::cout << std::endl;
	std::cout << "gcd(100, 10)= " << gcd(100, 10) << std::endl;
	std::cout << "gcd1(100, 10)= " << gcd1(100, 10) << std::endl;
	std::cout << "gcd2(100, 10)= " << gcd2(100, 10) << std::endl;
	std::cout << "gcd3(100, 10)= " << gcd3(100, 10) << std::endl;

	std::cout << std::endl;
}
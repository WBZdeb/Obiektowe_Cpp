#include<iostream>
#include<concepts>

template<typename T>
concept Numeric = std::is_arithmetic_v<T>;

struct SomeStruct {};

template<typename T>
class GenericClass{
public:
	GenericClass() {
		std::cout << "Any type is fine" << std::endl;
	}
};

//Template specialized for numeric types
template<Numeric num>
class GenericClass<num> {
public:
	GenericClass() {
		std::cout << "Numeric types only" << std::endl;
	}
};

int main() {
	GenericClass<SomeStruct> regular;
	GenericClass<double> specialised;

	return 0;
}
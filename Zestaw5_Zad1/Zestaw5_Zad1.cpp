#include <iostream>

template<typename T> 
class Is_class {
	typedef char one;
	typedef struct { char c[2]; } two;

	template<typename U> static one test(int U::*);
	template<typename U> static two test(...);
public:
	enum { 
		yes = (sizeof(test<T>(0)) == sizeof(one)) 
	};
};

class MyClass {
};

int main() {
	std::cout << Is_class<int>::yes << std::endl;
	std::cout << Is_class<MyClass>::yes << std::endl;

	return 0;
}
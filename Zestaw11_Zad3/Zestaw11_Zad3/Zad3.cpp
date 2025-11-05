#include <iostream>
#include <concepts>

template<typename T>
class MyVector {
private:
	T vec[10] = {};
	int i = 0;
public:
	void push_back(T x) requires std::copyable<T> {
		vec[i] = x;
		if (i < 9) i++;
	}
};

class NonCopyableClass {
public:
	NonCopyableClass() = default;

	// Usuniêty konstruktor kopiuj¹cy
	NonCopyableClass(const NonCopyableClass&) = delete;
};

int main() {
	MyVector<int> vec1;
	vec1.push_back(10);

	MyVector<NonCopyableClass> vec2;
	NonCopyableClass ncc;
	//vec2.push_back(ncc);	//koñczy siê b³êdem kompilacji

	return 0;}
#include <iostream>

template<size_t N, typename T>
struct inner {
	static T dot(T* x, T* y) {
		return x[N - 1] * y[N - 1] + inner<N - 1, T>::dot(x, y);
	}
};

template<typename T>
struct inner<0, T> {
	static T dot(T* x, T* y) {
		return 0;
	}
};

int main() {
	double d1[] = { 0.3, 2.1, -3.87 };
	double d2[] = { -5.0, 12.2, -3.87 };

	std::cout << inner<3, double>::dot(d1, d2) << std::endl;

	int i1[] = { 3, 1, -2, 6};
	int i2[] = { -6, 4, 9, 2};

	std::cout << inner<4, int>::dot(i1, i2) << std::endl;
}
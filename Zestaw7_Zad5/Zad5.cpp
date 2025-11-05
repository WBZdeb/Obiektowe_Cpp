#include <iostream>

template<size_t N> 
double inner(double* x, double* y) {
	return x[N - 1] * y[N - 1] + inner<N - 1>(x, y);
}

template<>
double inner<0>(double* x, double* y) {
	return 0;
}

int main() {
	double v1[] = {0.3, 2.1, -3.87};
	double v2[] = { -5.0, 12.2, -3.87 };

	std::cout << inner<3>(v1, v2) << std::endl;
}
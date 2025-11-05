#include <iostream>
#include <iomanip>

//silnia
template<int N>
int silnia() {
	return N * silnia<N - 1>();
}

template<>
int silnia<0>() {
	return 1;
}

//potegowanie
template<int N>
inline double pow(double x) {
	return x * pow<N - 1>(x);
}
template<>
inline double pow<0>(double x) {
	return 1.0;
}

//rozwiniecie sinusa w oparciu o szereg Maclaurina
template<int N>
double sinus(double x) {
	double nth_elem = pow<N>(-1) * pow<2 * N + 1>(x) / silnia<2 * N + 1>();
	double sum = sinus<N - 1>(x) + nth_elem;

	std::cout << N << ": " << nth_elem << std::endl;

	return sum;
}

template<>
double sinus<0>(double x) {
	std::cout << 0 << ": " << x << std::endl;
	return x;
}

int main() {
	//Wolfram alpha:	0.295520206661339
	//Wynik:			0.29552020666134
	std::cout << "Suma: " << std::setprecision(15) << sinus<9>(0.3) << std::endl;
}
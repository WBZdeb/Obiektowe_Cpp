#include <iostream>

//Deklaracja klasy cech i specjalizacji
template<typename T>  struct sum_traits;

template<>  struct sum_traits<char> {
	typedef int  sum_type;
	static  sum_type zero() { return 0; }
};
template<>  struct sum_traits<float> {
	typedef double  sum_type;
	static  sum_type zero() { return 0.0; }
};
template<>  struct sum_traits<int> {
	typedef long int sum_type;
	static  sum_type zero() { return 0; }
};
template<>  struct sum_traits<double> {
	typedef double  sum_type;
	static  sum_type zero() { return 0.0; }
};

//funkcja sum
template<typename T>
typename sum_traits<T>::sum_type sum(T* beg, T* end) {
	typedef typename sum_traits<T>::sum_type sum_type;
	sum_type total = sum_traits<T>::zero();
	while (beg != end) {
		total += *beg; beg++;
	}
	return total;
}

int main() {
	char name[] = "@ @ @";
	int length = strlen(name);
	std::cout << sum(name, &name[length]) << std::endl;

	return 0;
}
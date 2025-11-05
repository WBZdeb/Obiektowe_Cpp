#include <iostream>
#include <iterator>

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
template<typename It>
typename sum_traits<typename std::iterator_traits<It>::value_type>::sum_type sum(It beg, It end) {
	typedef typename std::iterator_traits<It>::value_type value_type;
	typedef typename sum_traits<value_type>::sum_type sum_type;
	sum_type total = sum_traits<value_type>::zero();
	while (beg != end) {
		total += *beg; beg++;
	}
	return total;
}


int main() {
	char name[] = "@ @ @";
	int length = strlen(name);

	std::cout << sum(std::begin(name), std::end(name)) << std::endl;
	std::cout << sum(name, &name[length]) << std::endl;

	return 0;
}
#include <iostream>
#include <functional>
#include <set>

int main() {
	//template<class Key, class Compare = std::less<Key>, class Allocator = std::allocator<Key> > class set;
	//Aby uzyskac zbior posortowany malejaca, ustawiamy 'Compare' na 'greater<>'
	std::set<int, std::greater<int>> descendingSet = { 15, 3, 2, 19, 1, -2, 15 };

	//Wypisze liczby malejaco. Liczba '15' pojawi siê tylko raz - 'set' nie pozwala na duplikaty.
	for (int elem : descendingSet) {
		std::cout << elem << ", ";
	}
	std::cout << std::endl;
	return 0;
}
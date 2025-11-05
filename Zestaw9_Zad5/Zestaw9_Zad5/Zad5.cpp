#include <iostream>
#include <memory>

// Klasa pomocniczna
class Test {
public:
	Test() {
		std::cout << "Uruchomienie konstruktora" << std::endl;
	}

	~Test(){
		std::cout << "Uruchomienie destruktora" << std::endl;
	}
};


int main() {
	// Zad. 5
	std::shared_ptr<Test> sPtr1(new Test());
	std::cout << "Utworzenie pierwszego wskaznika. Liczba wskaznikow: " << sPtr1.use_count() << std::endl;

	{
		std::shared_ptr<Test> sPtr2 = sPtr1;
		std::cout << "Utworzenie drugiego wskaznika. Liczba wskaznikow: " << sPtr1.use_count() << std::endl;

		{
			std::shared_ptr<Test> sPtr3 = sPtr1;
			std::cout << "Utworzenie trzeciego wskaznika. Liczba wskaznikow: " << sPtr1.use_count() << std::endl;
			std::cout << "Trzeci wskaznik wychodzi poza zakres. ";
		}
		std::cout << "Liczba wskaznikow : " << sPtr1.use_count() << std::endl;
		std::cout << "Drugi wskaznik wychodzi poza zakres. ";
	}
	std::cout << "Liczba wskaznikow: " << sPtr1.use_count() << std::endl;
	std::cout << "Ostatni wskaznik wychodzi poza zakres." << std::endl;
	return 0;
}
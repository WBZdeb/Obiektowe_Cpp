#include <iostream>
#include <mutex>

/*	Singleton
Wzorzec projektowy 'Singleton' zapewnia, ¿e dana klasa ma tylko jedn¹ instancjê - próba utworzenia
nowej instancji zamiast tego zwraca wskaŸnik do ju¿ istniej¹cego obiektu. Ta cecha zapewnia globalny
dostêp do tej instancji.

Singleton znajduje zastosowanie w sytuacjach, gdy potrzebujemy mieæ kontrolê nad dostêpem do
wspó³dzielonego zasobu (np. pliku), lub gdy chemy mieæ globalny dostêp do jakiegoœ zasobu (np. baza danych).
*/


class Singleton {
private:
	static std::mutex mut;
	static Singleton* instance;
	int variable = 0;

	Singleton() {
		std::cout << "Creating instance" << std::endl;
	}

public:
	static Singleton* getInstance() {
		mut.lock();
		if (instance == nullptr) {
			instance = new Singleton();
		}
		else {
			std::cout << "An instance already exists!" << std::endl;
		}
		mut.unlock();
		return instance;
	}

	void setVar(int x) {
		variable = x;
	}
	int getVar() {
		return variable;
	}
};

std::mutex Singleton::mut;
Singleton* Singleton::instance = nullptr;

//Przyk³ad globalnego dostêpu do klasy Singleton
void f() {
	Singleton* local = Singleton::getInstance();

	std::cout << "Klasa singleton przechowuje wartosc: " << local->getVar() << std::endl;
}

int main() {
	Singleton* s = Singleton::getInstance();
	s->setVar(132);

	//Wykonanie funkcji f() powinno wypisaæ na ekran 132;
	f();

	return 0;
}
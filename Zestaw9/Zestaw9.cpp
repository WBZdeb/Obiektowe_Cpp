#include <iostream>
#include <memory>
#include <vector>
#include <string>


// Zad. 1
/*	'shared_ptr' i 'unique_ptr' to klasy szablonowe, których zadaniem jest zarz¹dzanie i w³aœciwe usuwanie
*   przekazanego im podczas inicjalizacji surowego wskaŸnika. Usuwanie wskaŸnika nastêpuje automatycznie,
*   co zapobiega wyciekom pamiêci.
* 
*	Klasa 'unique_ptr' zapewnia wy³¹czn¹ w³asnoœæ przekazanego wskaŸnika - tylko jeden 'unique_ptr' mo¿e
*	zarz¹dzaæ obiektem w danym momencie. Z tego wzglêdu 'unique_ptr' nie mo¿e byæ kopiowany, natomiast
*	mo¿e zostaæ przeniesiony. 'unique_ptr' automatycznie usuwa zarz¹dzany obiekt, gdy:
*		- sam zostaje usuniêty;
*		- gdy 'unique_ptr' wychodzi poza zasiêg;
*		- gdy zostaje mu przypisany nowy surowy wskaŸnik do zarz¹dzania.
* 
*	Klasa 'shared_ptr' pozwala na wspóldzielenie obiektu przez inne obiekty 'shared_ptr'. 'shared_ptr'
*	zlicza iloœæ obiektów wspó³dziel¹cych zarz¹dzany przez niego wskaŸnik. W przeciwieñstwie do 'unique_ptr',
*	'shared_ptr' mo¿e byæ kopiowany. 'shared_ptr' usuwa zarz¹dzany wskaŸnik, gdy:
		- jest ostatnim w³aœcicielem obiektu, a sam zostaje usuniêty/wychodzi poza zakres;
		- jest ostatnim w³aœcicielem obiektu i zostaje mu przekazany nowy obiekt do zarz¹dzania.
*/


// Zad. 3
class Song {
private:
	std::wstring artist;
	std::wstring title;
public:
	Song(const std::wstring& artist, const std::wstring& title){
		std::cout << "Uruchomienie konstruktora" << std::endl;
		this->artist = artist;
		this->title = title;
	}

	~Song() {
		std::cout << "Uruchomienie destruktora" << std::endl;
	}

	std::wstring getTitle() {
		return title;
	}
};

std::unique_ptr<Song> SongFactory(const std::wstring& artist, const std::wstring& title){
	return std::make_unique<Song>(artist, title);
}

void MakeSong() {
	std::cout << "Utworzenie obiektu 'song'" << std::endl;
	auto song = SongFactory(L"Michael Jackson", L"Beat It");
	std::cout << "Obiekt 'song' wychodzi poza zakres" << std::endl;
}


// Zad. 4
/*	template< class T, class... Args > unique_ptr<T> make_unique( Args&&... args );
* 
*	Ten szablon s³u¿y do tworzenia 'unique_ptr' dla (nietablicowego) obiektu, którego
*	konstruktor przyjmuje pewn¹ liczbê argumentów. Wartoœci 'args' zostaj¹ przekazane do
*	tego konstruktora podczas tworzenia obiektu.
* 
* 
*	template< class T > unique_ptr<T> make_unique( std::size_t size );
*	
*	Ten szablon s³u¿y do tworzenia 'unique_ptr' dla obiektu bêd¹cego wskaŸnikiem na
*	tablicê obiektów typu T.

*/

// Zad. 5

int main() {
	// Zad. 2
	int* iptr = nullptr;
	std::unique_ptr<int> uptr(new int);
	std::shared_ptr<int> sptr(new int);

	std::cout << "int*: " << sizeof(iptr) << "b;	unique_ptr<int>: " << sizeof(uptr) << "b" << std::endl;
	std::cout << "int*: " << sizeof(iptr) << "b;	unique_ptr<int>: " << sizeof(sptr) << "b" << std::endl;

	delete iptr;

	// Zad. 3
	MakeSong();

	std::vector<std::unique_ptr<Song>> songs;
	songs.push_back(SongFactory(L"Muse", L"Euphoria"));
	songs.push_back(SongFactory(L"Queen", L"Bohemian Rhapsody"));
	songs.push_back(SongFactory(L"SaintMotel", L"A Good Song Never Dies"));

	for (const auto& song : songs) {
		std::wcout << song->getTitle() << std::endl;
	}

	return 0;
}
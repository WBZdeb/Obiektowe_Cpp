#include <iostream>

template<typename T, typename U> 
class Is_convertible {
    typedef char one;
    typedef struct { char c[2]; } two;

    static one test(U);
    static two test(...);
    static T makeT();

public: 
    enum { 
        yes = sizeof( test( makeT() ) ) == sizeof(one),
        same_type = false
    };
};

int main() {
    std::cout << Is_convertible<int, double>::yes << std::endl;
    std::cout << Is_convertible<int, char*>::yes << std::endl;

    return 0;
}
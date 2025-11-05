#include <iostream>
#include <concepts>

/*
'std::three_way_comparable' to koncept który sprawdza, czy dany typ
wspiera porównania za pomoc¹ operatora trójkowego (<=>), a co za tym idzie
wszystkich szeœciu podstawowych operatorów porównania:
    '=='    '!='    '<'     '<='    '>'     '>='

*/

int main() {
    //Ewaluacja w czasie kompilacji
    if constexpr (std::three_way_comparable<int>) {
        std::cout << "True" << std::endl;
    }
    else std::cout << "False" << std::endl;

    //Ewaluacja podczas wykonywania programu
    if (std::three_way_comparable<int>) {
        std::cout << "True" << std::endl;
    }
    else std::cout << "False" << std::endl;

    return 0;
}
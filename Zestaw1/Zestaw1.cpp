#include <iostream>

//Zad. 1
template <typename T>
T maksimum(T a, T b) {
    return (a < b) ? b : a;
}

//Zad. 2
template <typename CONV, typename ARG>
CONV convert(ARG arg) {
    return (CONV)arg;
}

//Zad. 3
template <size_t N, typename T>
T dot_product(T* a, T* b) {
    T sum = 0;
    for (int i = 0; i < N; i++) {
        sum += a[i] * b[i];
    }
    return sum;
}

//Zad. 4
template < template<int N> class C, int K >
void f(C<K>) {
    std::cout << K << std::endl;
};

//Przykład klasy
template <int N>
class MyClass {};

//Zad. 5

//Klasa Stack z wykładu
template<typename T = int, size_t N = 100> 
class Stack {
private:
    T rep[N];
    size_t top;
public:
    Stack() :top(0) {};

    typedef T value_type;

    void push(T val) {
        rep[top++] = val;
    }
    T pop() {
        return rep[--top];
    }
    bool is_empty() {
        return (top == 0);
    }
};

//Suma stosu
template <typename STACK>
typename STACK::value_type stack_sum(STACK stack) {
    typename STACK::value_type sum = 0;
    while (!stack.is_empty()) {
        sum += stack.pop();
    }
    return sum;
}

int main() {
    //Zad. 1
    int a = 7, b = 4;
    double c = 3.1, d = 7.7;

    std::cout << "Zadanie 1" << std::endl;
    std::cout << maksimum(a, b) << std::endl;
    std::cout << maksimum(c, d) << std::endl;
    std::cout << maksimum<double>(d, b) << std::endl;
    std::cout << maksimum<int>(c, d) << std::endl;

    //Zad. 2
    std::cout << "Zadanie 2" << std::endl;
    std::cout << c << " -- conversion to INT --> " << convert<int>(c) << std::endl;

    //Zad. 3
    int vec1[4] = { 3, 7, 2, 1 };
    int vec2[4] = { 1, -1, 3, 5 };

    std::cout << "Zadanie 3" << std::endl;
    std::cout << "N = 4:  " << dot_product<4>(vec1, vec2) << std::endl;
    std::cout << "N = 2:  " << dot_product<2>(vec1, vec2) << std::endl;

    //Zad. 4
    MyClass<3> myclass1;
    MyClass<6> myclass2;

    std::cout << "Zadanie 4" << std::endl;
    f(myclass1);
    f(myclass2);

    //Zad. 5
    Stack<int, 10> myStack;
    myStack.push(1);
    myStack.push(2);
    myStack.push(3);
    myStack.push(4);

    std::cout << "Zadanie 5" << std::endl;
    std::cout << stack_sum(myStack) << std::endl;

    return 0;
}
#include <iostream>

//Klasa Stack z wyk³adu
template<typename T, size_t N>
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

template<typename T>
class Stack<T, 666> {
private:
    T rep[666];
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

template<typename T, int N>
class Stack<T*, N> {
private:
    T* rep[N];
    size_t top;
public:
    Stack() :top(0) {};

    typedef T* value_type;

    void push(T* val) {
        rep[top++] = val;
    }
    T* pop() {
        return rep[--top];
    }
    bool is_empty() {
        return (top == 0);
    }
};

template<int N>
class Stack<double, N> {
private:
    double rep[N];
    size_t top;
public:
    Stack() :top(0) {};

    typedef double value_type;

    void push(double val) {
        rep[top++] = val;
    }
    double pop() {
        return rep[--top];
    }
    bool is_empty() {
        return (top == 0);
    }
};

template<int N>
class Stack<int*, N> {
private:
    int* rep[N];
    size_t top;
public:
    Stack() :top(0) {};

    typedef int* value_type;

    void push(int* val) {
        rep[top++] = val;
    }
    int* pop() {
        return rep[--top];
    }
    bool is_empty() {
        return (top == 0);
    }
};

template<>
class Stack<double, 666> {
private:
    double rep[666];
    size_t top;
public:
    Stack() :top(0) {};

    typedef double value_type;

    void push(double val) {
        rep[top++] = val;
    }
    double pop() {
        return rep[--top];
    }
    bool is_empty() {
        return (top == 0);
    }
};

template<>
class Stack<double*, 44> {
private:
    double* rep[44];
    size_t top;
public:
    Stack() :top(0) {};

    typedef double* value_type;

    void push(double* val) {
        rep[top++] = val;
    }
    double* pop() {
        return rep[--top];
    }
    bool is_empty() {
        return (top == 0);
    }
};

int main() {

    return 0;
}
#include <iostream>


// Zad. 1
class sina {
	double _a;
public:
	sina(double a) : _a(a) {};
	double operator()(double x) { return sin(_a * x); }
};

template<typename  F> double integrate(F f, double  min, double max, double ds) {
	double integral = .0;
	for (double x = min; x < max; x += ds) {
		integral += f(x);
	}
	return integral * ds;
}

// Zad. 2
template<typename T> class Variable {
public:
	T operator()(T x) {
		return x;
	}
};

class Constant {
	double _c;
public:
	Constant(double c) :_c(c) {};
	double operator()(double x) { return _c; }
};

// Zad. 3
template<typename LHS, typename RHS > class AddExpr {
	LHS _lhs;
	RHS _rhs;
public:
	AddExpr(const LHS& l, const RHS& r) :_lhs(l), _rhs(r) {};
	double operator()(double x) {
		return _lhs(x) + _rhs(x);
	}
	double operator()(double x, double y) {
		return _lhs(x, y) + _rhs(x, y);
	}
};

template<typename LHS, typename RHS >
AddExpr<LHS, RHS>  operator+(const LHS& l, const RHS& r) {
	return AddExpr<LHS, RHS>(l, r);
};

template<typename LHS>
AddExpr<LHS, Constant>  operator+(const LHS& l, double r) {
	return AddExpr<LHS, Constant>(l, Constant(r));
};
template<typename RHS>
AddExpr<Constant, RHS>  operator+(double l, const RHS& r) {
	return AddExpr<Constant, RHS>(Constant(l), r);
};


// Zad. 4
template<typename LHS, typename RHS > class DivExpr {
	LHS _lhs;
	RHS _rhs;
public:
	DivExpr(const LHS& l, const RHS& r) :_lhs(l), _rhs(r) {};
	double operator()(double x) {
		return _lhs(x) / _rhs(x);
	}
};

template<typename RHS >
DivExpr<Constant, RHS>  operator/(double l,
	const RHS& r) {
	return DivExpr<Constant, RHS>(Constant(l), r);
};

template<typename Arg> class SinExpr {
	Arg _arg;
public:
	SinExpr(const Arg& arg) :_arg(arg) {};
	double operator()(double x) { return sin(_arg(x)); }
};

template<typename Arg> 
SinExpr<Arg> sin(const Arg& a) {
	return SinExpr<Arg>(a);
}


// Zad. 5
template<typename T, typename R = Variable<T> > class Expr {
	R _rep;
public:
	Expr() {};
	Expr(R rep) :_rep(rep) {};
	T operator()(T x) { return _rep(x); }
	R rep() const { return _rep; };
};


// Zad. 6
class First {
public:
	double operator()(double x) {
		return x;
	}
	double operator()(double x, double) {
		return x;
	}
};

class Second {
public:
	double operator()(double, double y) {
		return y;
	}
};


int main() {
	std::cout << ::integrate(sina(0), 0, 3.1415926, 0.01) << std::endl;
	std::cout << ::integrate(sina(1), 0, 3.1415926, 0.01) << std::endl;
	std::cout << ::integrate(sina(2), 0, 3.1415926, 0.01) << std::endl;

	Variable<double> x, y;
	std::cout << integrate(x, 0, 1, 0.001) << std::endl;
	std::cout << integrate(Constant(1.0), 0, 1, 0.001) << std::endl;

	std::cout << integrate(x + 1., 0, 1, 0.001) << std::endl;

	std::cout << integrate(1. / sin(x + 1.), 0, 1, 0.001) << std::endl;

	Expr<int> i;
	std::cout << integrate(i, 0, 2, 0.001) << std::endl;

	std::cout << integrate(x + y, 0, 3, 0.001) << std::endl;

	return 0;
}
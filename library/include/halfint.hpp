#ifndef TRIANGULATOR_HALFINT_H_INCLUDED
#define TRIANGULATOR_HALFINT_H_INCLUDED

class Halfint
{
public:
	int numerator;

	static int convert(double);
	static double revert(int);

	Halfint(int);
	Halfint(double);

	Halfint& operator=(const Halfint&);
	Halfint& operator=(const int);
	Halfint& operator=(const double);
	Halfint operator-() const;
	Halfint operator+(const Halfint&) const;
	Halfint operator+(const int) const;
	double operator+(const double) const;
	Halfint operator-(const Halfint&) const;
	Halfint operator-(const int) const;
	double operator-(const double) const;
	double operator*(const Halfint&) const;
	Halfint operator*(const int) const;
	double operator*(const double) const;
	int operator/(const int) const;
	int operator%(const int) const;
	Halfint& operator++();
	Halfint operator++(int);
	Halfint& operator--();
	Halfint operator--(int);
	bool operator<(const Halfint&) const;
	bool operator<(const int) const;
	bool operator<(const double) const;
	bool operator<=(const Halfint&) const;
	bool operator<=(const int) const;
	bool operator<=(const double) const;
	bool operator==(const Halfint&) const;
	bool operator==(const int) const;
	bool operator==(const double) const;
	bool operator!=(const Halfint&) const;
	bool operator!=(const int) const;
	bool operator!=(const double) const;
	bool operator>=(const Halfint&) const;
	bool operator>=(const int) const;
	bool operator>=(const double) const;
	bool operator>(const Halfint&) const;
	bool operator>(const int) const;
	bool operator>(const double) const;

	void half_increment();
	void half_decrement();
	int half_integer_division(const int) const;
	int half_integer_division_remainder(const int) const;

	template<typename T>
	int operator/(T) const = delete;

	template<typename T>
	int operator%(T) const = delete;

	template<typename T>
	int half_integer_division(T) const = delete;

	template<typename T>
	int half_integer_division_remainder(T) const = delete;
};

ostream& operator<<(ostream&, const Halfint&);
Halfint operator+(const int, const Halfint&);
double operator+(const double, const Halfint&);
Halfint operator-(const int, const Halfint&);
double operator-(const double, const Halfint&);
Halfint operator*(const int, const Halfint&);
double operator*(const double, const Halfint&);
bool operator<(const int, const Halfint&);
bool operator<(const double, const Halfint&);
bool operator<=(const int, const Halfint&);
bool operator<=(const double, const Halfint&);
bool operator==(const int, const Halfint&);
bool operator==(const double, const Halfint&);
bool operator!=(const int, const Halfint&);
bool operator!=(const double, const Halfint&);
bool operator>=(const int, const Halfint&);
bool operator>=(const double, const Halfint&);
bool operator>(const int, const Halfint&);
bool operator>(const double, const Halfint&);
#endif
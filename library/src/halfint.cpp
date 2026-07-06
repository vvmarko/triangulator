#include "triangulator.hpp"

int Halfint::convert(double input)
{

	input = input * 2;
    int t = input;

	if (0 == input - t)
	{
		return t;
	}
	else
	{
		log_report(LOG_ERROR, "Halfint::convert(): You have passed a number that is not half integer");

		return 0;
	}
}

double Halfint::revert(int input)
{
	return input / 2.0;
}

Halfint::Halfint(int number)
{
	numerator = number << 1;
}

Halfint::Halfint(double number)
{
	numerator = convert(number);
}

Halfint& Halfint::operator=(const Halfint& right_operand)
{
	numerator = right_operand.numerator;

	return *this;
}

Halfint& Halfint::operator=(const int right_operand)
{
	numerator = right_operand << 1;

	return *this;
}

Halfint& Halfint::operator=(const double right_operand)
{
	numerator = convert(right_operand);

	return *this;
}

Halfint Halfint::operator-() const
{
	Halfint result(0);

	result.numerator = -(this->numerator);

	return result;
}

Halfint Halfint::operator+(const Halfint& right_operand) const
{
	Halfint result(0);

	result.numerator = this->numerator + right_operand.numerator;

	return result;
}

Halfint Halfint::operator+(const int right_operand) const
{
	Halfint result(0);

	result.numerator = this->numerator + (right_operand << 1);

	return result;
}

double Halfint::operator+(const double right_operand) const
{
	return revert(this->numerator) + right_operand;
}

Halfint Halfint::operator-(const Halfint& right_operand) const
{
	Halfint result(0);

	result.numerator = this->numerator - right_operand.numerator;

	return result;
}

Halfint Halfint::operator-(const int right_operand) const
{
	Halfint result(0);

	result.numerator = this->numerator - (right_operand << 1);

	return result;
}

double Halfint::operator-(const double right_operand) const
{
	return revert(this->numerator) - right_operand;
}

double Halfint::operator*(const Halfint& right_operand) const
{
	return revert(this->numerator) * revert(right_operand.numerator);
}

Halfint Halfint::operator*(const int right_operand) const
{
	Halfint result(0);

	result.numerator = this->numerator * right_operand;

	return result;
}

double Halfint::operator*(const double right_operand) const
{
	return revert(this->numerator) * right_operand;
}

int Halfint::operator/(const int right_operand) const
{
	return (numerator >> 1) / right_operand;
}

int Halfint::operator%(const int right_operand) const
{
	return (numerator >> 1) % right_operand;
}

Halfint& Halfint::operator++()
{
	numerator = numerator + 2;

	return *this;
}

Halfint Halfint::operator++(int)
{
	Halfint result(*this);

	numerator = numerator + 2;

	return result;
}

Halfint& Halfint::operator--()
{
	numerator = numerator - 2;

	return *this;
}

Halfint Halfint::operator--(int)
{
	Halfint result(*this);

	numerator = numerator - 2;

	return result;
}

bool Halfint::operator<(const Halfint& right_operand) const
{
	return (this->numerator) < right_operand.numerator;
}

bool Halfint::operator<(const int right_operand) const
{
	return (this->numerator) < (right_operand << 1);
}
bool Halfint::operator<(const double right_operand) const
{
	return revert(this->numerator) < right_operand;
}

bool Halfint::operator<=(const Halfint& right_operand) const
{
	return (this->numerator) <= right_operand.numerator;
}

bool Halfint::operator<=(const int right_operand) const
{
	return (this->numerator) <= (right_operand << 1);
}

bool Halfint::operator<=(const double right_operand) const
{
	return revert(this->numerator) <= right_operand;
}

bool Halfint::operator==(const Halfint& right_operand) const
{
	return (this->numerator) == right_operand.numerator;
}

bool Halfint::operator==(const int right_operand) const
{
	return (this->numerator) == (right_operand << 1);
}

bool Halfint::operator==(const double right_operand) const
{
	return revert(this->numerator) == right_operand;
}

bool Halfint::operator!=(const Halfint& right_operand) const
{
	return (this->numerator) != right_operand.numerator;
}

bool Halfint::operator!=(const int right_operand) const
{
	return (this->numerator) != (right_operand << 1);
}

bool Halfint::operator!=(const double right_operand) const
{
	return revert(this->numerator) != right_operand;
}

bool Halfint::operator>=(const Halfint & right_operand) const
{
	return (this->numerator) >= right_operand.numerator;
}

bool Halfint::operator>=(const int right_operand) const
{
	return (this->numerator) >= (right_operand << 1);
}

bool Halfint::operator>=(const double right_operand) const
{
	return revert(this->numerator) >= right_operand;
}

bool Halfint::operator>(const Halfint& right_operand) const
{
	return (this->numerator) > right_operand.numerator;
}

bool Halfint::operator>(const int right_operand) const
{
	return (this->numerator) > (right_operand << 1);
}

bool Halfint::operator>(const double right_operand) const
{
	return revert(this->numerator) > right_operand;
}

void Halfint::half_increment()
{
	++numerator;
}

void Halfint::half_decrement()
{
	--numerator;
}

int Halfint::half_integer_division(const int divisor) const
{
	return numerator / divisor;
}

int Halfint::half_integer_division_remainder(const int divisor) const
{
	return numerator % divisor;
}

//NON-MEMBER OPERATORS
ostream& operator<<(ostream& output, const Halfint& h)
{

	if (0 == h.numerator % 2)
	{
		output << h.numerator / 2;
	}
	else
	{
		output << h.numerator << "/2";
	}

	return output;
}

Halfint operator+(const int left_operand, const Halfint& right_operand)
{
	Halfint result(0);

	result.numerator = (left_operand << 1) + right_operand.numerator;

	return result;
}

double operator+(const double left_operand, const Halfint& right_operand)
{
	return left_operand + Halfint::revert(right_operand.numerator);
}

Halfint operator-(const int left_operand, const Halfint& right_operand)
{
	Halfint result(0);

	result.numerator = (left_operand << 1) - right_operand.numerator;

	return result;
}

double operator-(const double left_operand, const Halfint& right_operand)
{
	return left_operand - Halfint::revert(right_operand.numerator);
}

Halfint operator*(const int left_operand, const Halfint& right_operand)
{
	Halfint result(0);

	result.numerator = left_operand * right_operand.numerator;

	return result;
}

double operator*(const double left_operand, const Halfint& right_operand)
{
	return left_operand * Halfint::revert(right_operand.numerator);
}

bool operator<(const int left_operand, const Halfint& right_operand)
{
	return (left_operand << 1) < right_operand.numerator;
}

bool operator<(const double left_operand, const Halfint& right_operand)
{
	return left_operand < Halfint::revert(right_operand.numerator);
}

bool operator<=(const int left_operand, const Halfint& right_operand)
{
	return (left_operand << 1) <= right_operand.numerator;
}

bool operator<=(const double left_operand, const Halfint& right_operand)
{
	return left_operand <= Halfint::revert(right_operand.numerator);
}

bool operator==(const int left_operand, const Halfint& right_operand)
{
	return (left_operand << 1) == right_operand.numerator;
}

bool operator==(const double left_operand, const Halfint& right_operand)
{
	return left_operand == Halfint::revert(right_operand.numerator);
}

bool operator!=(const int left_operand, const Halfint& right_operand)
{
	return (left_operand << 1) != right_operand.numerator;
}

bool operator!=(const double left_operand, const Halfint& right_operand)
{
	return left_operand != Halfint::revert(right_operand.numerator);
}

bool operator>=(const int left_operand, const Halfint& right_operand)
{
	return (left_operand << 1) >= right_operand.numerator;
}

bool operator>=(const double left_operand, const Halfint& right_operand)
{
	return left_operand >= Halfint::revert(right_operand.numerator);
}

bool operator>(const int left_operand, const Halfint& right_operand)
{
	return (left_operand << 1) > right_operand.numerator;
}

bool operator>(const double left_operand, const Halfint& right_operand)
{
	return left_operand > Halfint::revert(right_operand.numerator);
}
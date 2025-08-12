#include "bigint.hpp"

bigint::bigint() : digits("") {}

bigint::bigint(unsigned long long number) : digits(std::to_string(number)) {}

bigint::bigint(const bigint& other) : digits(other.digits) {}

bigint& bigint::operator=(const bigint& other)
{
	if (this != &other)
		this->digits = other.digits;

	return *this;
}

const std::string& bigint::getDigits() const
{
	return digits;
}

std::ostream& operator<<(std::ostream& os, const bigint& rhs)
{
	os << rhs.getDigits();

	return os;
}

bigint::~bigint() {}

bigint bigint::operator+(const bigint& other) const
{
	bigint result;

	int carry = 0;

	std::string::const_reverse_iterator it_this = this->digits.rbegin();
	std::string::const_reverse_iterator it_other = other.digits.rbegin();

	while (it_this != this->digits.rend() || it_other != other.digits.rend() || carry)
	{
		int digit_1 = (it_this == this->digits.rend()) ? 0 : *it_this++ - '0';
		int digit_2 = (it_other == other.digits.rend()) ? 0 : *it_other++ - '0';

		int sum = digit_1 + digit_2 + carry;
		result.digits.push_back((sum % 10) + '0');
		carry = sum / 10;
	}

	std::reverse(result.digits.begin(), result.digits.end());

	return (result);
}

bigint& bigint::operator+=(const bigint& other)
{
	*this = *this + other;

	return *this;
}

bigint& bigint::operator++()
{
	*this += bigint(1);

	return *this;
}

bigint bigint::operator++(int)
{
	bigint tmp = *this;
	++(*this);
	return tmp;
}

bigint bigint::operator<<(unsigned long long shift) const
{
	bigint shifted = *this;

	for (; shift; shifted.digits.push_back('0'), --shift);

	return shifted;
}

bigint& bigint::operator<<=(unsigned long long shift)
{
	*this = *this << shift;

	return *this;
}

bool bigint::operator<(const bigint& other) const
{
	return (this->digits > other.digits);
}

bool bigint::operator>(const bigint& other) const
{
	return (this->digits < other.digits);
}

bool bigint::operator<=(const bigint& other) const
{
	return ((*this < other) || (this->digits == other.digits));
}

bool bigint::operator>=(const bigint& other) const
{
	return ((*this > other) || (this->digits == other.digits));
}

bool bigint::operator==(const bigint& other) const
{
	return (this->digits == other.digits);
}

bool bigint::operator!=(const bigint& other) const
{
	return (this->digits != other.digits);
}

bigint bigint::operator>>(unsigned long long shift) const
{
    bigint tmp;

    if (shift >= this->digits.size())
        return tmp;

    tmp.digits = this->digits.substr(0, this->digits.size() - shift);
    return tmp;
}

bigint& bigint::operator>>=(const bigint& other)
{
	size_t tmp;
	unsigned long long shift = std::stoull(other.digits, &tmp, 10);

	if (shift >= this->digits.size())
	{
		this->digits = "";
		return *this;
	}

	this->digits = this->digits.substr(0, this->digits.size() - shift);

	return *this;
}
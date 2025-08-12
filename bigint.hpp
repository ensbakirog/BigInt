#ifndef BIGINT_HPP
#define BIGINT_HPP

	#include <string>
	#include <iostream>
	#include <algorithm>
	class bigint
	{
		private:
			std::string digits;
		public:
			bigint();
			bigint(unsigned long long number);
			bigint(const bigint& other);
			bigint& operator=(const bigint& other);
			~bigint();

			const std::string& getDigits() const;

			bigint operator+(const bigint& other) const;
			bigint& operator+=(const bigint& other);
			bigint& operator++();
			bigint operator++(int);
			bigint operator<<(unsigned long long shift) const;
			bigint& operator<<=(unsigned long long shift);
			bigint operator>>(unsigned long long shift) const;
			bigint& operator>>=(const bigint& other);
			bool operator<(const bigint& other) const;
			bool operator>(const bigint& other) const;
			bool operator<=(const bigint& other) const;
			bool operator>=(const bigint& other) const;
			bool operator==(const bigint& other) const;
			bool operator!=(const bigint& other) const;
	};

	std::ostream& operator<<(std::ostream& os, const bigint& rhs);

#endif
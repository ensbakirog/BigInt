# BigInt – Arbitrary Precision Unsigned Integer

This project implements an **arbitrary precision unsigned integer** class in C++.  
It enables lossless arithmetic with numbers exceeding the limits of standard data types like `unsigned long long`.

---

## Features

- **Arbitrary Precision**: Stores very large numbers internally as `std::string`.  
- **Addition Operators**: Supports `+`, `+=`, and `++`.  
- **Comparison Operators**: Implements `<`, `>`, `<=`, `>=`, `==`, `!=`.  
- **Digit Shift Operations**: Instead of bit shifts, shifts decimal digits (e.g., `42 << 3 == 42000`, `1337 >> 2 == 13`).  
- **Stream Output**: Supports printing directly via `std::ostream` without leading zeros.

---

## Usage Example

```cpp
#include "bigint.hpp"

int	main(void)
{
	{
		const bigint	a(42);
		bigint y(0);
		bigint			b(21), c, d(1337), e(d);
		bigint q(12), w(13);
		
		//All are in base10
		std::cout << a << std::endl;
		std::cout << b << std::endl;
		std::cout << c << std::endl;
		std::cout << d << std::endl;
		std::cout << e << std::endl;
		std::cout << "a + b = " << y << std::endl; // a + b = 63
		std::cout << "(c += a) = " <<  (c = (c += a) + q)  << std::endl; // c = 42, donc (c += a) = 42
		std::cout << "c = " << c << std::endl;
		// std::cout << "\n\n" << std::endl;
		std::cout << "b = " << b << std::endl;
		std::cout << "++b = " << ++b << std::endl;
		std::cout << "b = " << b << std::endl;
		std::cout << "b++ = " << b++ << std::endl;
		std::cout << "b = " << b << std::endl;
		std::cout << "b++ = " << b++ << std::endl;
		std::cout << "b = " << b << std::endl;

		// int	i = 0;//checking**
		// std::cout << "i = " << i << std::endl;
		// std::cout << "++i = " << ++i << std::endl;
		// std::cout << "i++ = " << i++ << std::endl;
		// std::cout << "i = " << i << std::endl;

		// std::cout << "\n\n" << std::endl;
		std::cout << "\"((b << 10) + 42)\" = " << ((b << 4) + 42) << std::endl;
		std::cout << "(d <<= 4) = " << (d <<= 4) << std::endl;
		std::cout << "d = " << d << std::endl;
		std::cout << "(d >>= 2) = " << (d >>= (const bigint)2) << std::endl;
		std::cout << "a = " << a << std::endl;
		std::cout << "d = " << d << std::endl;
		std::cout << "(d < a) = " << (d < a) << std::endl;
		std::cout << "(d > a) = " << (d > a) << std::endl;
		std::cout << "(d == a) = " << (d == a) << std::endl;
		std::cout << "(d != a) = " << (d != a) << std::endl;
		std::cout << "(d == d) = " << (d == d) << std::endl;
		std::cout << "(d <= a) = " << (d <= a) << std::endl;
		std::cout << "(d >= a) = " << (d >= a) << std::endl;
		std::cout << "(d >= d) = " << (d >= d) << std::endl;

		bigint x(1234);
		std::cout << std::endl;
		std::cout << "\"(x << 2)\"--> " << (x << 2) << "\n";   // prints 123400
		std::cout << "\"(x >>= 3)\"--> " << (x >>= 3) << "\n";   // prints   12}
		std::cout << "\"(x >>= 1)\"--> " << (x >>= 1) << "\n";   // prints   12}
		std::cout << "(q > w) = " << (q > w) << std::endl;
	}

	return (0);
}

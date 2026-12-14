#include "Span.hpp"

int main(void)
{
	Span span(10);
	// Testing addNumber()
	try
	{
		span.addNumber(2);
		span.addNumber(1);
		span.addNumber(4);
		span.addNumber(3);
		// span.addNumber(5);
		// span.addNumber(6);
		// span.addNumber(7);
		// span.addNumber(8);
		// span.addNumber(9);
		// span.addNumber(10);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	span.printSpan();

	// Testing Shortest Span
	try
	{
		span.shortestSpan();
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	// Testing Longest Span
	try
	{
		span.longestSpan();
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	return 0;
}
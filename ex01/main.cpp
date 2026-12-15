#include "Span.hpp"

int main(void)
{
	// Subject Pdf Tests
	std::cout << "------- Subject Pfd Tests --------\n";

	Span sp = Span(5);

	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);

	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;

	// My Tests
	std::cout << "------------ My Tests ------------\n";

	Span span(20);
	int num1 = -500000;
	int num2 = 6000000;
	try
	{
		// Adding Numbers
		span.addMultipleNums(num1, num2);

		// Print Container
		// span.printContainer();
		std::cout << "\n";
		
		// Testing Longest Span
		int longy = span.longestSpan();
		std::cout << "Longest Span:  " << longy << "\n";
	
		// Testing Shortest Span
		int shorty = span.shortestSpan();
		std::cout << "Shortest Span: " << shorty << "\n\n";

		int small = span.getSmallest();
		int large = span.getLargest();

		// Getting pairs
		std::cout << "Long Span Pair:  (" << small 
				  << ", " << large << ")\n";
		std::cout << "Short Span Pair: (" << span.smalls 
				  << ", " << span.smallsPartner << ")\n\n";
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	// More tests
	std::cout << "----------- More Tests -----------\n\n";
	std::cout << "Testing empty container:\n";
	Span tests(0);
	try
	{
		tests.addMultipleNums(-300, 600);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << "\nTesting container with only 1 number:\n";
	Span testOne(1);
	try
	{
		testOne.addMultipleNums(-300, 600);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << "\nTesting container with only 2 numbers:\n\n";
	Span testTwo(2);
	try
	{
		testTwo.addMultipleNums(100, 200);
		testTwo.printContainer();
		// Testing Longest Span
		int longy = testTwo.longestSpan();
		std::cout << "\nLongest Span:  " << longy << "\n";
	
		// Testing Shortest Span
		int shorty = testTwo.shortestSpan();
		std::cout << "Shortest Span: " << shorty << "\n\n";

		int small = testTwo.getSmallest();
		int large = testTwo.getLargest();

		// Getting pairs
		std::cout << "Long Span Pair:  (" << small 
				  << ", " << large << ")\n";
		std::cout << "Short Span Pair: (" << testTwo.smalls 
				  << ", " << testTwo.smallsPartner << ")\n\n";
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	return 0;
}
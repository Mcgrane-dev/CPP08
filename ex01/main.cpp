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
	std::cout << "------------ My Tests ------------\n\n";
	std::cout << "||| Testing addNumber() INT_MIN |||\n\n";

	Span minInt(1);
	std::vector<int> minVect;
	minVect.push_back(INT32_MIN);
	try
	{
		minInt.addMultipleNums(minVect.begin(), minVect.end());
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	std::cout << "\n\n||| Testing addNumber() INT_MAX |||\n\n";

	Span maxInt(1);
	std::vector<int> maxVect;
	maxVect.push_back(INT32_MAX);
	try
	{
		maxInt.addMultipleNums(maxVect.begin(), maxVect.end());
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	std::cout << "\n\n||| Testing: addNumber() & trying to add an extra number |||\n\n";

	Span addNum(5);
	try
	{
		// Adding Numbers
		addNum.addNumber(4);
		addNum.addNumber(1);
		addNum.addNumber(5);
		addNum.addNumber(4);
		addNum.addNumber(2);
		addNum.addNumber(6);
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}
	try
	{
		addNum.printContainer();
		// Testing Spans
		int longy = addNum.longestSpan();
		std::cout << "\nLongest Span:  " << longy << "\n";

		int shorty = addNum.shortestSpan();
		std::cout << "Shortest Span: " << shorty << "\n\n";

		int small = addNum.getSmallest();
		int large = addNum.getLargest();

		// Getting pairs
		std::cout << "Long Span Pair:  (" << small 
					<< ", " << large << ")\n";
		std::cout << "Short Span Pair: (" << addNum.smalls 
					<< ", " << addNum.smallsPartner << ")\n\n";
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	std::cout << "\n||| Testing container with minus space |||\n\n";
	try
	{
		Span span(-1);	
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	std::cout << "\n\n||| Testing container with 0 space |||\n\n";
	Span addNumEmpty(0);
	try
	{
		addNumEmpty.addNumber(3);
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	std::cout << "\n\n||| Testing container with 1 space & trying to add another number |||\n\n";
	Span addNumOne(1);
	try
	{
		addNumOne.addNumber(3);
		addNumOne.addNumber(4);
	}
	catch(const std::exception& e){std::cerr << e.what() << '\n';}
	try
	{
		addNumOne.printContainer();
		addNumOne.longestSpan();
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	std::cout << "\n\n||| Testing container with 2 spaces |||\n\n";
	Span addNumTwo(2);
	try
	{
		addNumTwo.addNumber(3);
		addNumTwo.addNumber(6);
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}
	try
	{
		addNumTwo.printContainer();
		// Testing Spans
		int longy = addNumTwo.longestSpan();
		std::cout << "\nLongest Span:  " << longy << "\n";

		int shorty = addNumTwo.shortestSpan();
		std::cout << "Shortest Span: " << shorty << "\n\n";

		int small = addNumTwo.getSmallest();
		int large = addNumTwo.getLargest();

		// Getting pairs
		std::cout << "Long Span Pair:  (" << small 
				  << ", " << large << ")\n";
		std::cout << "Short Span Pair: (" << addNumTwo.smalls 
				  << ", " << addNumTwo.smallsPartner << ")\n\n";
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	// Testing addMultipleNums()
	std::cout << "--- Testing: addMultipleNums() ---\n\n";
	std::cout << "||| Testing addMultipleNums() INT_MIN |||\n\n";

	Span intMin(1);
	std::vector<int> vectMin;
	vectMin.push_back(INT32_MIN);
	try
	{
		intMin.addMultipleNums(vectMin.begin(), vectMin.end());
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	std::cout << "\n\n||| Testing addMultipleNums() INT_MAX |||\n\n";

	Span intMax(1);
	std::vector<int> vectMax;
	vectMax.push_back(INT32_MAX);
	try
	{
		intMax.addMultipleNums(vectMax.begin(), vectMax.end());
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	std::cout << "\n\n||| Testing Int Vector |||\n\n";

	Span span(10);
	std::vector<int> nums;
	int low = -10;
	int high = 10;

	for(unsigned int i = 0; i < span.getN(); i++)
	{
		int entry = low + rand() % (high - low + 1);
		nums.push_back(entry);
	}
	try
	{
		span.addMultipleNums(nums.begin(), nums.end());
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}
	try
	{
		span.printContainer();
		
		// Testing Spans
		int longy = span.longestSpan();
		std::cout << "\nLongest Span:  " << longy << "\n";
	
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
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	std::cout << "\n||| Testing Int Array |||\n\n";
	Span spanArray(3);
	int numsArray [] = {2, 4, 6};
	try
	{
		spanArray.addMultipleNums(numsArray, numsArray + (sizeof(numsArray) / sizeof(numsArray[0])));
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}
	try
	{
		spanArray.printContainer();
		
		// Testing Spans
		int longy = spanArray.longestSpan();
		std::cout << "\nLongest Span:  " << longy << "\n";
	
		int shorty = spanArray.shortestSpan();
		std::cout << "Shortest Span: " << shorty << "\n\n";

		int small = spanArray.getSmallest();
		int large = spanArray.getLargest();

		// Getting pairs
		std::cout << "Long Span Pair:  (" << small 
				  << ", " << large << ")\n";
		std::cout << "Short Span Pair: (" << spanArray.smalls 
				  << ", " << spanArray.smallsPartner << ")\n\n";
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	// More tests
	std::cout << "----------- More Tests -----------\n\n";
	std::cout << "||| Testing container with 0 space |||\n\n";

	Span tests(0);
	std::vector<int> spanTests;
	spanTests.push_back(8);
	try
	{
		tests.addMultipleNums(spanTests.begin(), spanTests.end());
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	std::cout << "\n\n||| Testing container with 1 space & trying to add another number |||\n\n";

	Span testOne(1);
	std::vector<int> spanOne;
	spanOne.push_back(8);
	spanOne.push_back(5);
	try
	{
		testOne.addMultipleNums(spanOne.begin(), spanOne.end());
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}
	try
	{
		testOne.printContainer();
		testOne.longestSpan();
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}
	
	std::cout << "\n\n||| Testing container with 2 spaces |||\n\n";

	Span testTwo(2);
	std::vector<int> spanTwo;
	spanTwo.push_back(8);
	spanTwo.push_back(3);
	try
	{
		testTwo.addMultipleNums(spanTwo.begin(), spanTwo.end());
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}
	try
	{
		testTwo.printContainer();
		// Testing Spans
		int longy = testTwo.longestSpan();
		std::cout << "\nLongest Span:  " << longy << "\n";
	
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
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	std::cout << "\n||| Testing container with 10,000 spaces |||\n";

	Span ten(10000);
	std::vector<int> vectTen;
	low  =-1000000;
	high = 1000000;

	for(unsigned int i = 0; i < ten.getN(); i++)
	{
		int entry = low + rand() % (high - low + 1);
		vectTen.push_back(entry);
	}
	try
	{
		ten.addMultipleNums(vectTen.begin(), vectTen.end());
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}
	try
	{	// Don't print container
		// ten.printContainer();

		// Testing Spans
		int longy = ten.longestSpan();
		std::cout << "\nLongest Span:  " << longy << "\n";
	
		int shorty = ten.shortestSpan();
		std::cout << "Shortest Span: " << shorty << "\n\n";

		int small = ten.getSmallest();
		int large = ten.getLargest();

		// Getting pairs
		std::cout << "Long Span Pair:  (" << small 
				  << ", " << large << ")\n";
		std::cout << "Short Span Pair: (" << ten.smalls 
				  << ", " << ten.smallsPartner << ")\n\n";
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	std::cout << "----------------- Grand Finale ------------------\n\n";
	std::cout << "||| Testing container with 100,000,000 spaces |||\n";
	std::cout << "-------------------------------------------------\n";
	std::cout << "|||******* INT32_MIN/2 to INT32_MAX/2 ********|||\n";
	
	Span giga(100000000);
	std::vector<int> vectGiga;
	low  =(INT32_MIN / 2);
	high =(INT32_MAX / 2);

	for(unsigned int i = 0; i < giga.getN(); i++)
	{
		int entry = low + rand() % (high - low + 1);
		vectGiga.push_back(entry);
	}
	try
	{
		giga.addMultipleNums(vectGiga.begin(), vectGiga.end());
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}
	try
	{	// Don't print container
		// giga.printContainer();

		// Testing Spans
		int longy = giga.longestSpan();
		std::cout << "\nLongest Span:  " << longy << "\n";
	
		int shorty = giga.shortestSpan();
		std::cout << "Shortest Span: " << shorty << "\n\n";

		int small = giga.getSmallest();
		int large = giga.getLargest();

		// Getting pairs
		std::cout << "Long Span Pair:  (" << small 
				  << ", " << large << ")\n";
		std::cout << "Short Span Pair: (" << giga.smalls 
				  << ", " << giga.smallsPartner << ")\n\n";
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}

	std::cout << "||| Testing adding 100,000,000 and 1'th number |||\n\n";
	try
	{
		giga.addNumber(1);
	}
	catch(const std::exception& e) {std::cerr << e.what() << '\n';}
	return 0;
}
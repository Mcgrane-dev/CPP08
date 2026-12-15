#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <iostream>
#include <stdexcept>
#include <algorithm>

class Span {
private:
	unsigned int N;
	std::vector<int> _container;

public:
	int smalls;
	int smallsPartner;

	void printContainer() const;
	int longestSpan();
	int shortestSpan();
	int addNumber(int num);
	void addMultipleNums(int num1, int num2);
	int getSmallest() const;
	int getLargest() const;

	Span(unsigned int N);
	Span(const Span& other);
	Span& operator=(const Span& other);
	~Span();

};

#endif

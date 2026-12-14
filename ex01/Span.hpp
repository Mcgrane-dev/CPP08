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
	void addNumber(unsigned int num);
	void shortestSpan() const;
	void longestSpan() const;

	void printSpan() const;

	Span(unsigned int N);
	Span(const Span& other);
	Span& operator=(const Span& other);
	~Span();

};

#endif

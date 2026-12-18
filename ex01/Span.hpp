#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <climits>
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

	int longestSpan();
	int shortestSpan();
	unsigned int getN() const;
	int getLargest() const;
	int getSmallest() const;
	void addNumber(int num);
	void printContainer() const;

	Span(unsigned int N);
	Span(const Span& other);
	Span(int n);
	Span& operator=(const Span& other);
	~Span();

	template<typename iter>
	void addMultipleNums(iter first, iter last)
	{
		if(N == 0)
			throw std::runtime_error("addMultipleNums(): container size = 0");
		for(; first != last; first++)
		{
			if(*first < (INT32_MIN / 2))
				throw std::runtime_error("addMultipleNums(): Value too small - Difference could exceed INT_MIN");
			if(*first > (INT32_MAX / 2))
				throw std::runtime_error("addMultipleNums(): Value too large - Difference could exceed INT_MAX");
			if(_container.size() == N)
				throw std::runtime_error("addMultipleNums(): container full");
			_container.push_back(*first);
		}
	}
};

#endif

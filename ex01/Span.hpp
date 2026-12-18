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
	long long getLargest() const;
	long long getSmallest() const;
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
			if(_container.size() == N)
				throw std::runtime_error("addMultipleNums(): container full");
			_container.push_back(*first);
		}
	}
};

#endif

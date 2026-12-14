#include "Span.hpp"

void Span::longestSpan() const
{
	if(_container.size() < 2)
		throw std::runtime_error("longestSpan(): Container is too small");

	// int i = 0;
	int max = 0;
	std::vector<int>::const_iterator it;
	std::vector<int>::const_iterator init;

	for(it = _container.begin(); it != _container.end(); it++)
	{
		for(init = it; init != _container.end(); init++)
		{
			if(it == init)
				continue;
	
			int diff = *it - *init;
	
			if(diff < 0)
				diff *= -1;
			if(max == 0)
				max = diff;
			if(diff > max)
				max = diff;
			std::cout << "The difference between " << *it
					  << " and " << *init << " is " << diff << "\n";
		}
	}
	std::cout << "LongestSpan: " << max << "\n";
}

void Span::shortestSpan() const
{
	if(_container.size() < 2)
		throw std::runtime_error("shortestSpan(): Container is too small");

	int min = 0;
	std::vector<int>::const_iterator it;

	for(it = _container.begin(); it != _container.end(); it++)
	{
		if(it == _container.begin())
			continue;
		int diff = *_container.begin() - *it;

		if(diff < 0)
			diff *= -1;
		if(min == 0)
			min = diff;
		if(diff < min)
			min = diff;
	}
	std::cout << "ShortestSpan: " << min << "\n";
}

void Span::addNumber(unsigned int num)
{
	if(_container.size() == N)
	{
		throw std::runtime_error("addNumber(): Container is full");
	}
	_container.push_back(num);
}

void Span::printSpan() const
{
	std::vector<int>::const_iterator it;

	std::cout << "Container: ";

	for(it = _container.begin(); it != _container.end(); it++)
	{
		std::cout << *it << " ";
	}
	std::cout << "\n";
}

Span::Span(unsigned int n) : N(n){_container.reserve(N);}

Span::Span(const Span& other) : N(other.N) {}

Span& Span::operator=(const Span& other)
{
	if (this != &other)
		N = other.N;
	return *this;
}

Span::~Span(){}


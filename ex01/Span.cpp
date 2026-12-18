#include "Span.hpp"

// void Span::addMultipleNums(int num1, int num2)
// {
// 	if(N < 1)
// 		throw std::runtime_error("addMultipleNums(): Container is empty");
	
// 	int low = std::min(num1, num2);
// 	int high = std::max(num1, num2);

// 	for(unsigned int i = 0; i < N; i++)
// 	{
// 		int num = low + rand() % (high - low + 1);
// 		this->addNumber(num);
// 	}
// }

int Span::shortestSpan()
{
	if(_container.empty())
		throw std::runtime_error("shortestSpan(): container is empty");
	if(_container.size() < 2)
		throw std::runtime_error("shortestSpan(): container needs at least 2 numbers");

	int diff = 0;
	std::vector<int>::const_iterator it;
	std::vector<int>::const_iterator init;

	for(it = _container.begin(); it != _container.end(); it++)
	{
		for(init = it; init != _container.end(); init++)
		{
			if(it == init)
				continue;
			int tmpDiff = *it - *init;
	
			if(*it - *init == 0)
			{
				diff = 0;
				smalls = *it;
				smallsPartner = *init;
				break;
			}
			if(tmpDiff < 0)
				tmpDiff *= -1;
			if(diff == 0 || tmpDiff < diff)
			{
				diff = tmpDiff;
				smalls = *it;
				smallsPartner = *init;
			}
		}
		if(diff == 0)
			break;
	}
	return diff;
}

int Span::longestSpan()
{
	if(_container.empty())
		throw std::runtime_error("LongestSpan(): container is empty");
	if(_container.size() < 2)
		throw std::runtime_error("longestSpan(): container needs at least 2 numbers");

	int diff = 0;
	std::vector<int>::const_iterator it;
	std::vector<int>::const_iterator init;

	for(it = _container.begin(); it != _container.end(); it++)
	{
		for(init = it; init != _container.end(); init++)
		{
			if(it == init)
				continue;

			int tmpDiff = *it - *init;

			if(tmpDiff < 0)
				tmpDiff *= -1;
			if(diff == 0 || tmpDiff > diff)
				diff = tmpDiff;
		}
	}
	return diff;
}

void Span::addNumber(int num)
{
	if(num < (INT32_MIN / 2))
		throw std::runtime_error("addNumber(): Value too small - Difference could exceed INT_MIN");
	if(num > (INT32_MAX / 2))
		throw std::runtime_error("addNumber(): Value too large - Difference could exceed INT_MAX");
	if(N < 1)
		throw std::runtime_error("addNumber(): container has no space");

	if(_container.size() == N)
	{
		throw std::runtime_error("addNumber(): container is full");
	}
	_container.push_back(num);
}

int Span::getSmallest() const
{
	if(_container.empty())
		throw std::runtime_error("getSmallest(): container is empty");

	int num = *std::min_element(_container.begin(), _container.end());
	return num;
}

int Span::getLargest() const
{
	if(_container.empty())
		throw std::runtime_error("getLargest(): container is empty");

	int num = *std::max_element(_container.begin(), _container.end());
	return num;
}

void Span::printContainer() const
{
	std::vector<int>::const_iterator it;
	std::cout << "Container: ";

	for(it = _container.begin(); it != _container.end(); it++)
	{
		std::cout << *it << " ";
	}
	std::cout << "\n";
}

unsigned int Span::getN() const
{
	return N;
}

Span::Span(unsigned int n) : N(n), smalls(0), smallsPartner(0)
{
	_container.reserve(N);
}

Span::Span(const Span& other) : N(other.N), _container(other._container),
								smalls(other.smalls), smallsPartner(other.smallsPartner){}

Span& Span::operator=(const Span& other)
{
	if (this != &other)
	{
		N = other.N;
		_container = other._container;
		smalls = other.smalls;
		smallsPartner = other.smallsPartner;
	}
	return *this;
}

Span::Span(int n) : N(0), smalls(0), smallsPartner(0)
{
    if (n < 0)
        throw std::invalid_argument("Span(): cannot be initlized with negative value");

    N = static_cast<unsigned int>(n);
    _container.reserve(N);
}

Span::~Span(){}


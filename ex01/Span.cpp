#include "Span.hpp"

int Span::shortestSpan()
{
	if(_container.empty())
		throw std::runtime_error("shortestSpan(): container is empty");
	if(_container.size() < 2)
		throw std::runtime_error("shortestSpan(): container needs at least 2 numbers");

	int diff = 0;
	long long temp;
	std::vector<int>::const_iterator it;
	std::vector<int> sorted = _container;
	std::sort(sorted.begin(), sorted.end());

	if(_container.size() == 2)
	{
		temp = static_cast<long long>(sorted[0]) - static_cast<long long>(sorted[1]);
		if(temp > INT_MAX || temp < INT_MIN)
			throw std::runtime_error("shortestSpan(): Span exceeded the limits of <int>");
		if(temp < 0)
			temp *= -1;
		diff = temp;
		smalls = sorted[0];
		smallsPartner = sorted[1];
		return diff;
	}
	for(it = sorted.begin(); it != sorted.end() - 1; it++)
	{	
		std::vector<int>::const_iterator next = it + 1;
		long long tmpDiff = static_cast<long long>(*it) - static_cast<long long>(*next);

		if(tmpDiff > INT_MAX || tmpDiff < INT_MIN)
			throw std::runtime_error("shortestSpan(): Span exceeded the limits of <int>");
	
		if(tmpDiff < 0)
			tmpDiff *= -1;

		if(diff == 0 || tmpDiff < diff)
		{
			diff = tmpDiff;
			smalls = *it;
			smallsPartner = *next;
			if(diff == 0)
				break;
		}
	}
	return diff;
}

int Span::longestSpan()
{
	if(_container.empty())
		throw std::runtime_error("LongestSpan(): container is empty");
	if(_container.size() < 2)
		throw std::runtime_error("longestSpan(): container needs at least 2 numbers");

	int min = getSmallest();
	int max = getLargest();
	long long tmpDiff = static_cast<long long>(max) - static_cast<long long>(min);

	if(tmpDiff > INT_MAX || tmpDiff < INT_MIN)
		throw std::runtime_error("LongestSpan(): Span exceeded the limits of <int>");

	int diff = tmpDiff;

	return diff;
}

void Span::addNumber(int num)
{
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


#include "Span.hpp"

void Span::addMultipleNums(int num1, int num2)
{
	if(N < 1)
		throw std::runtime_error("addMultipleNums(): Container is empty");
	if(N < 2)
		throw std::runtime_error("addMultipleNums(): Container needs at least 2 numbers");
	
	int low = std::min(num1, num2);
	int high = std::max(num1, num2);

	for(unsigned int i = 0; i < N; i++)
	{
		int num = low + rand() % (high - low + 1);
		if(this->addNumber(num) == 1)
			return;
	}
}

int Span::shortestSpan()
{
	if(_container.empty())
		throw std::runtime_error("shortestSpan(): Container is empty");
	if(_container.size() < 2)
		throw std::runtime_error("shortestSpan(): Container needs at least 2 numbers");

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
			if(diff == 0 || tmpDiff < diff)
			{
				diff = tmpDiff;
				smalls = *it;
				smallsPartner = *init;
			}
		}
	}
	return diff;
}

int Span::longestSpan()
{
	if(_container.empty())
		throw std::runtime_error("LongestSpan(): Container is empty");
	if(_container.size() < 2)
		throw std::runtime_error("longestSpan(): Container needs at least 2 numbers");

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

int Span::addNumber(int num)
{
	if(_container.size() == N)
	{
		throw std::runtime_error("addNumber(): Container is full");
		return 1;
	}
	_container.push_back(num);
	return 0;
}

int Span::getSmallest() const
{
	if(_container.empty())
		throw std::runtime_error("getSmallest(): Container is empty");

	int num = *std::min_element(_container.begin(), _container.end());
	return num;
}

int Span::getLargest() const
{
	if(_container.empty())
		throw std::runtime_error("getLargest(): Container is empty");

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

Span::~Span(){}


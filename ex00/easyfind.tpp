#include "easyfind.hpp"

template<typename T>

typename T::iterator easyfind(T& container, int n)
{
	typename T::iterator it;
	for(it = container.begin(); it != container.end(); it++)
	{
		if(*it == n)
			break;
	}
	if(it == container.end())
		throw std::runtime_error("easyfind(): value not found");
	return it;
}
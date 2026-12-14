#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <vector>
#include <iostream>
#include <stdexcept>
#include <algorithm>

template<typename T>

typename T::iterator easyfind(T& container, int n);

#include "easyfind.tpp"

#endif
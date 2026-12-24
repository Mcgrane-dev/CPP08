#ifndef MUTANT_STACK_HPP
#define MUTANT_STACK_HPP

#include <list>
#include <stack>
#include <string>
#include <vector>
#include <climits>
#include <iostream>
#include <stdexcept>
#include <algorithm>

template<typename T>

class MutantStack : public std::stack<T> {
private:

public:
	typedef typename std::stack<T>::container_type::iterator iterator;
	iterator begin();
	iterator end();

	MutantStack();
	MutantStack(const MutantStack& other);
	MutantStack& operator=(const MutantStack& other);
	~MutantStack();
};

#include "MutantStack.tpp"

#endif

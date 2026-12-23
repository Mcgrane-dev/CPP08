#include "MutantStack.hpp"

int main(void)
{
	std::cout << "-----------------------------\n\n";
	MutantStack<char> chars;
	std::cout << "MutantStack<chars> created\n";
	chars.push('c');
	std::cout << "chars.top(): " << chars.top() << "\n\n";

	MutantStack<std::string> strings;
	std::cout << "MutantStack<strings> created\n";
	strings.push("Headshot");
	std::cout << "strings.top(): " << strings.top() << "\n";
	strings.push("kill");
	std::cout << "strings.top(): " << strings.top() << "\n";
	strings.pop();
	std::cout << "strings.top(): " << strings.top() << "\n";

	MutantStack<int> nums;
	std::cout << "\nMutantStack<int> created\n";
	nums.push(3);
	nums.push(6);
	nums.push(9);
	std::cout << "nums.top(): " << nums.top() << "\n";

	std::deque<int>::iterator it;
	for(it = nums.begin(); it != nums.end(); it++)
	{
		std::cout << *it << " ";
	}

	return 0;
}

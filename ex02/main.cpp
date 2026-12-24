#include "MutantStack.hpp"

int main(void)
{  
	// Subject pdf tests
	std::cout << "\n-------- Subject Pdf Tests --------\n";

	MutantStack<int> mstack;

	mstack.push(5);
	mstack.push(17);

	std::cout << mstack.top() << std::endl;

	mstack.pop();

	std::cout << mstack.size() << std::endl;

	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(300);
	mstack.push(80);
	mstack.push(960);
	mstack.push(0);

	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();

	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	std::stack<int> s(mstack);

	// Testing List
	std::cout << "----------- Testing List -----------\n";

	std::list<int> list;

	list.push_back(5);
	list.push_back(17);

	std::cout << list.back() << std::endl;

	list.pop_back();

	std::cout << list.size() << std::endl;

	list.push_back(3);
	list.push_back(5);
	list.push_back(737);
	list.push_back(300);
	list.push_back(80);
	list.push_back(960);
	list.push_back(0);

	std::list<int>::iterator itL = list.begin();
	std::list<int>::iterator iteL = list.end();

	++itL;
	--itL;
	while (itL != iteL)
	{
		std::cout << *itL << std::endl;
		++itL;
	}

	// My Tests
	std::cout << "\n------------- My Tests -------------\n\n";

	MutantStack<char>::iterator cha;
	MutantStack<char> chars;

	std::cout << "MutantStack<chars> created\n\n";
	chars.push('L');
	chars.push('a');
	chars.push('m');
	chars.push('b');

	for(cha = chars.begin(); cha != chars.end(); cha++)
		std::cout << *cha << " ";

	std::cout << "\n";
	std::cout << "chars.top(): " << chars.top() << "\n";

	chars.pop();
	chars.push('p');

	std::cout << "\npop() push(p)\n\n";

	for(cha = chars.begin(); cha != chars.end(); cha++)
		std::cout << *cha << " ";

	std::cout << "\n";
	std::cout << "chars.top(): " << chars.top() << "\n\n";
	
	MutantStack<std::string> strings;
	std::cout << "MutantStack<strings> created\n\n";

	strings.push("The");
	strings.push("Moon");
	strings.push("landing");
	strings.push("was");
	strings.push("fake");

	MutantStack<std::string>::iterator moon;
	for(moon = strings.begin(); moon != strings.end(); moon++)
		std::cout << *moon << " ";

	std::cout << "\n";
	std::cout << "strings.top(): " << strings.top() << "\n";

	strings.pop();
	strings.push("real");
	std::cout << "\npop() push(real)\n\n";

	for(moon = strings.begin(); moon != strings.end(); moon++)
		std::cout << *moon << " ";

	std::cout << "\n";
	std::cout << "strings.top(): " << strings.top() << "\n";

	MutantStack<int> nums;
	std::cout << "\nMutantStack<int> created\n\n";

	for(int i = 0; i != 11; i++)
		nums.push(i);
	
	MutantStack<int>::iterator iter;

	for(iter = nums.begin(); iter != nums.end(); iter++)
		std::cout << *iter << " ";

	std::cout << "\nnums.top(): " << nums.top() << "\n\n";
	std::cout << "pop() push(11)\n\n";
	nums.pop();
	nums.push(11);

	for(iter = nums.begin(); iter != nums.end(); iter++)
		std::cout << *iter << " ";

	std::cout << "\nnums.top(): " << nums.top() << "\n\n";
	std::cout << "--------- Testing size() ----------\n\n";
	std::cout << "Size of nums: " << nums.size() << "\n\n";
	std::cout << "--------- Testing empty() ---------\n\n";

	if(nums.empty())
		std::cout << "MutantStack<int> nums is empty\n";
	else
		std::cout << "MutantStack<int> nums is not empty\n\n";

	while(!nums.empty())
		nums.pop();

	std::cout << "Emptying nums...\n\n";
	if(nums.empty())
		std::cout << "MutantStack<int> nums is empty\n";
	else
		std::cout << "MutantStack<int> nums is not empty\n";
	std::cout << "\nSize of nums: " << nums.size() << "\n\n";
	std::cout << "-----------------------------------\n";
	
	return 0;
}

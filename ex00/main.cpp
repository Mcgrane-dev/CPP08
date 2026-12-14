#include "easyfind.hpp"

int TEST_1 = 4;
int TEST_2 = 10;

int main(void)
{
	std::vector<int> numbers;
	numbers.push_back(4);
	numbers.push_back(6);
	numbers.push_back(8);

	// Testing existing number
	try
	{
		std::vector<int>::iterator found = easyfind(numbers, TEST_1);
		std::cout << "Number = " << *found << "\n";
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	// Testing non-existent number
	try
	{
		std::vector<int>::iterator found = easyfind(numbers, TEST_2);
		std::cout << "Number = " << *found << "\n";
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	// Testing duplicate numbers
	std::vector<int> duplicate;
	duplicate.push_back(1);
	duplicate.push_back(3);
	duplicate.push_back(9);
	duplicate.push_back(3);
	duplicate.push_back(4);

	try
	{
		std::vector<int>::iterator found = easyfind(duplicate, 3);
		if(found == duplicate.begin() + 1)
			std::cout << "Found the first " << *found << "\n";
		else
			std::cout << "Found number " << *found << "\n";
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	return 0;
}

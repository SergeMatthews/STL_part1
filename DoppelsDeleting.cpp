#include <iostream>
#include <set>
using std::cin;
using std::cout;
using std::endl;

int main()
{
	size_t size{};
	cout << "[IN]: " << endl;
	cin >> size;
	std::set<int, std::greater<int>> numbers;

	for (size_t it = 0; it < size; ++it)
	{
		int temp{};
		cin >> temp;
		cout << temp << endl;
		numbers.insert(temp);
	}

	cout << "[OUT]: " << endl;
	for (const auto& n : numbers)
		cout << n << endl;

	return EXIT_SUCCESS;
}


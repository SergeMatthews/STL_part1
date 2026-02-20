#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
using std::cout;
using std::endl;

int main()
{
	std::string msg{ "Hello world!!" };
	cout << "[IN]: " << msg << endl;
	std::map<char, int> freq;
	for (const auto& n : msg)
		freq[n]++;

	std::vector<std::pair<char, int>> freqSort(freq.begin(), freq.end());

	std::sort(freqSort.begin(), freqSort.end(), [](const auto& a, const auto& b)
		{return a.second > b.second; });
	
	cout << "[OUT]: " << endl;
	for (const auto& n : freqSort)
		cout << n.first << ": " << n.second << endl;

	return EXIT_SUCCESS;
}

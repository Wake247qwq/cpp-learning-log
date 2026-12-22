#include <iostream>
#include <algorithm>
#include <vector>
#include <functional>

int main()
{
	std::vector<int> v = { 30,10,80,20,50 };
	sort(v.begin(), v.end(), std::greater<int>());

	for (int val : v)
	{
		std::cout << val << " ";
	}


	return 0;
}
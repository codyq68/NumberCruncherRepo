#include <iostream>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <algorithm>
#include <iterator>
#include <numeric>

using namespace std;

void display_int(int num)
{
	cout << num << ' ';
}

int main()
{
	cout << "The Number Cruncher Program\n\n";

	vector<int> numbers;
	numbers.reserve(11);

	//fill the vector with 11 random numbers (0-29)
	srand(time(nullptr));	// seed random generator with current time

	for (int i = 0; i < numbers.capacity(); i++)
	{
		int number = rand() % 30;
		numbers.push_back(number);
	}

	// display random numbers
	cout << numbers.size() << " Random Numbers: ";
	for_each(numbers.begin(), numbers.end(), display_int);
	cout << endl;

	// sort in asc order
	sort(numbers.begin(), numbers.end());
	cout << numbers.size() << " Sorted Numbers: ";
	for_each(numbers.begin(), numbers.end(), display_int);
	cout << endl;

	// calculate the sum of the numbers
	int sum = accumulate(numbers.begin(), numbers.end(), 0);
	cout << "Sum equal to " << sum << " | ";

	// calculate the average of the numbers
	int avg = sum / numbers.size();
	cout << "Average is " << avg << " | ";

	// find the max number
	auto maxIter = max_element(numbers.begin(), numbers.end());
	cout << "Max is " << *maxIter << " | ";

	//find the min number
	auto minIter = min_element(numbers.begin(), numbers.end());
	cout << "Min is " << *minIter << endl;

	// search for the number 10 using binary search (binary search requires sorted vector / container)
	int num = 10;
	bool numExists = binary_search(numbers.begin(), numbers.end(), num);

	if (numExists)
	{
		int c = count(numbers.begin(), numbers.end(), num);
		cout << "The number " << num << " occurs " << c << " time(s).\n\n";
	}
	else
	{
		cout << "These numbers do not inlcude " << num << ".\n\n";
	}
}

// Ricky Robson Jr
// CIS 1202 501

#include <iostream>
using namespace std;

class invaildCharException {};
class invaildRangeException {};

char character(char start, int offset) {
	// Upper and lower for caps 
	bool upper = (start >= 'A' && start <= 'Z');
	bool lower = (start >= 'a' && start <= 'z'); 

	if (!upper && !lower)
		throw invaildCharException();
	int target = start + offset;
	
	if (upper && (target < 'A' || target > 'Z') ||
		lower && (target < 'a' || target > 'z'))
		throw invaildRangeException();
	
	return target;
}

int main()
{
	try {
		cout << character('A', -1) << endl;
	}
	catch (invaildCharException) {
		cout << "invaildCharException" << endl;
	}
	catch (invaildRangeException) {
		cout << "invaildRangeException" << endl;
	}
	try {
		cout << character('c', 6) << endl;
	}
	catch (invaildCharException) {
		cout << "invaildCharException" << endl;
	}
	catch (invaildRangeException) {
		cout << "invaildRangeException" << endl;
	}
	try {
		cout << character(5, -3) << endl;
	}
	catch (invaildCharException) {
		cout << "invaildCharException" << endl;
	}
	catch (invaildRangeException) {
		cout << "invaildRangeException" << endl;
	}
	try {
		cout << character('Z', -1) << endl;
	}
	catch (invaildCharException) {
		cout << "invaildCharException" << endl;
	}
	catch (invaildRangeException) {
		cout << "invaildRangeException" << endl;
	}

	

}

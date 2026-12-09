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
		lower && (target < 'a' || target < 'z'))
		throw invaildRangeException();
	
	return target;
}

#include <string>

using namespace std;

string nCharString(size_t n, char c) {
	// composes a line length n of characters c
	string str;
		for (size_t i = 0; i < n; i++) { 
			str += c;
		}
	return str;
}

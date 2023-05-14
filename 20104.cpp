#include "timecard.h"

static int N;

void init(int n) {
	N = n;
}

std::string convert(std::string s) {
    std::string result;
	for (char c : s) {
		if (c >= 'A' && c <= 'Z') {
			result += c + 32;
		}
		else {
			result += c;
		}
	}
	return result;
}
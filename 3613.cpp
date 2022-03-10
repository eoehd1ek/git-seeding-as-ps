#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	string s;
	cin >> s;

	bool is_cpp_style = false;
	bool is_java_style = false;
	for (char c : s) {
		if (isupper(c)) {
			is_java_style = true;
		}
		else if (c == '_') {
			is_cpp_style = true;
		}
	}

	// 첫 문자가 소문자가 아닌 경우
	bool is_exception_case = false;
	if (!islower(s.front())) {
		is_exception_case = true;
	}

	// 언더바로 끝난 경우
	if (s.back() == '_') {
		is_exception_case = true;
	}

	// 언더바가 두개 연달아 나온 경우
	if (s.find("__") != string::npos) {
		is_exception_case = true;
	}

	string result;
	if (is_exception_case) {
		result = "Error!";
	}
	// 자바 스타일인 경우
	else if (is_java_style && !is_cpp_style) {
		for (char c : s) {
			// 소문자로 변경해야 하는 경우
			if (isupper(c)) {
				result += "_";
				result += tolower(c);
			}
			else {
				result += c;
			}
		}
	}
	// c++ 스타일인 경우
	else if (!is_java_style && is_cpp_style) {
		bool next_upper = false;
		for (char c : s) {
			// 대문자로 변경해야 하는 경우
			if (next_upper) {
				result += toupper(c);
				next_upper = false;
			}
			else if (c == '_') {
				next_upper = true;
			}
			else {
				result += c;
			}
		}
	}
	// 두 스타일 공존
	else if (is_java_style && is_cpp_style) {
		result = "Error!";
	}
	// 모두 소문자인 경우 오류가 아님
	else {
		result = s;
	}

	cout << result << "\n";

	return 0;
}
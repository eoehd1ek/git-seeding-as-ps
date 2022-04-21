#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


// 큰수 연산 함수 kks227님 코드 기반
// https://github.com/kks227/BOJ/blob/master/10800/10827.cpp
string Add(const string& s1, const string& s2) {
	string result(max(s1.size(), s2.size()), '0');
	bool carry = false;
	for (int i = 0; i < result.size(); i++) {
		int temp = carry;
		carry = false;
		if (i < s1.size()) {
			temp += s1[s1.size() - i - 1] - '0';
		}
		if (i < s2.size()) {
			temp += s2[s2.size() - i - 1] - '0';
		}
		if (temp >= 10) {
			carry = true; temp -= 10;
		}
		result[result.size() - i - 1] = temp + '0';
	}
	if (carry) {
		result.insert(result.begin(), '1');
	}
	return result;
}

string Multiply(string s1, string s2) {
	// '.'의 위치 저장
	int dot_index = 0;
	auto s1_dot_index = s1.find('.');
	if (s1_dot_index != string::npos) {
		dot_index += s1.size() - s1_dot_index - 1;
		s1.erase(s1_dot_index, 1);
	}
	auto s2_dot_index = s2.find('.');
	if (s2_dot_index != string::npos) {
		dot_index += s2.size() - s2_dot_index - 1;
		s2.erase(s2_dot_index, 1);
	}

	string result = "0";
	for (int i = 0; i < s2.size(); i++) {
		string line(s1);
		int carry = 0;
		for (int j = s1.size() - 1; j >= 0; j--) {
			int temp = carry;
			carry = 0;
			temp += (s1[j] - '0') * (s2[s2.size() - i - 1] - '0');
			if (temp >= 10) {
				carry = temp / 10; temp %= 10;
			}
			line[j] = temp + '0';
		}
		if (carry > 0) {
			line.insert(line.begin(), carry + '0');
		}
		line += string(i, '0');
		result = Add(result, line);
	}

	// '.' 추가
	if (dot_index > 0) {
		result.insert(result.end() - dot_index, '.');
	}

	return result;
}

string power(string base, int b) {
	string result = "1";

	while (b > 0) {
		if (b % 2 == 1) {
			result = Multiply(result, base);
		}
		base = Multiply(base, base);
		b /= 2;
	}

	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	string a;
	int b;
	cin >> a >> b;

	string result = power(a, b);
	cout << result << "\n";

	return 0;
}
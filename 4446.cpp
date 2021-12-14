#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<char> a_lower{ 'a', 'i', 'y','e', 'o', 'u' };
vector<char> a_upper{ 'A', 'I', 'Y','E', 'O', 'U' };

vector<char> else_lower{ 'b','k','x','z','n','h','d','c','w','g','p','v','j','q','t','s','r','l','m','f' };
vector<char> else_upper{ 'B','K','X','Z','N','H','D','C','W','G','P','V','J','Q','T','S','R','L','M','F' };

string rot13(const string& s) {
	string result;
	for (char c : s) {
		// 문자
		if (isalpha(c)) {
			// 소문자
			if (islower(c)) {
				int original_index = 0;
				for (int i = 0; i < a_lower.size(); i++) {
					if (a_lower[i] == c) {
						result += a_lower[(a_lower.size() + i - 3) % a_lower.size()];
					}
				}
				for (int i = 0; i < else_lower.size(); i++) {
					if (else_lower[i] == c) {
						result += else_lower[(else_lower.size() + i - 10) % else_lower.size()];
					}
				}
			}
			// 대문자
			else {
				int original_index = 0;
				for (int i = 0; i < a_upper.size(); i++) {
					if (a_upper[i] == c) {
						result += a_upper[(a_upper.size() + i - 3) % a_upper.size()];
					}
				}
				for (int i = 0; i < else_upper.size(); i++) {
					if (else_upper[i] == c) {
						result += else_upper[(else_upper.size() + i - 10) % else_upper.size()];
					}
				}
			}
		}
		// '.' ',' ' ' 들
		else {
			result += c;
		}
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


	string s;
	while (getline(cin, s)) {
		string result = rot13(s);
		cout << result << "\n";
	}

	return 0;
}
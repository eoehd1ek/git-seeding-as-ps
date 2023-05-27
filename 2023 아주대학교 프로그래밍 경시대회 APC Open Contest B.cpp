#define _CRT_SECURE_NO_WARNINGS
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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		string s;
		cin >> s;

		int alpha_cnt = 0;
		int converted_cnt = 0;
		string result;
		for (int i = 0; i < s.size(); ++i) {
			char c = s[i];
			if (isalpha(c)) {
				result += c;
				alpha_cnt += 1;
			}
			else {
				if (c == '@') {
					result += 'a';
				}
				else if (c == '[') {
					result += 'c';
				}
				else if (c == '!') {
					result += 'i';
				}
				else if (c == ';') {
					result += 'j';
				}
				else if (c == '^') {
					result += 'n';
				}
				else if (c == '0') {
					result += 'o';
				}
				else if (c == '7') {
					result += 't';
				}
				else if (c == '\\') {
					if (s[i + 1] == '\'') {
						result += 'v';
						i += 1;
					}
					else {
						result += 'w';
						i += 2;
					}
				}
				converted_cnt += 1;
			}
		}

		if (alpha_cnt <= converted_cnt) {
			cout << "I don't understand";
		}
		else {
			cout << result;
		}
		cout << "\n";
	}

	return 0;
}
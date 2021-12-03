#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	while (true) {
		string s;
		cin >> s;

		if (s == "end") break;

		int vowel = 0;
		int consonant = 0;
		bool is_three_chain = false;
		bool is_double_chain = false;
		bool is_in_vowels = false;
		for (int i = 0; i < s.size(); i++) {
			char c = s[i];
			if (c == 'a' || c == 'i' || c == 'u' || c == 'e' || c == 'o') {
				is_in_vowels = true;

				consonant = 0;
				vowel++;
				if (vowel == 3) {
					is_three_chain = true;
				}
			}
			else {
				vowel = 0;
				consonant++;
				if (consonant == 3) {
					is_three_chain = true;
				}
			}
			if (i > 0 && s[i] == s[i - 1]) {
				if (s[i] != 'e' && s[i] != 'o') {
					is_double_chain = true;
				}
			}
		}

		if (is_in_vowels && !is_three_chain && !is_double_chain) {
			cout << "<" << s << "> is acceptable.\n";
		}
		else {
			cout << "<" << s << "> is not acceptable.\n";
		}
	}

	return 0;
}
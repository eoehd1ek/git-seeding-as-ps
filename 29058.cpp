#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


string get_back_word(const string& s, int size) {
	if (s.size() > size) {
		return s.substr(s.size() - size);
	}
	return s;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m, k;
	cin >> n >> m >> k;
	vector<string> page(n);
	int current_page = 0;
	string copy_buffer;
	for (int i = 0; i < m; ++i) {
		string s;
		cin >> s;
		if (s.size() == 1) {
			page[current_page] += s;
			continue;
		}

		if (s == "Backspace") {
			if (!page[current_page].empty()) {
				page[current_page].pop_back();
			}
			continue;
		}
		else if (s == "Copy") {
			copy_buffer = get_back_word(page[current_page], k);
			continue;
		}
		else if (s == "Paste") {
			page[current_page] += copy_buffer;
			continue;
		}
		else if (s == "Next") {
			current_page = (current_page + 1) % n;
			continue;
		}
	}

	string result = "Empty";
	if (!page[current_page].empty()) {
		result = get_back_word(page[current_page], k);
	}
	cout << result << "\n";

	return 0;
}
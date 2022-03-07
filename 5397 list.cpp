#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


void print_list(const list<char>& l) {
	for (auto it = l.begin(); it != l.end(); it++) {
		cout << *it;
	}
	cout << "\n";
}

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
	while (tc--) {
		string s;
		cin >> s;
		list<char> l;
		auto it = l.begin();	// 커서 위치

		for (char c : s) {
			if (c == '<') {		// <- 이동
				if (it != l.begin()) {
					it--;
				}
			}
			else if (c == '>') {	// -> 이동
				if (it != l.end()) {
					it++;
				}
			}
			else if (c == '-') {	// 삭제
				if (it != l.begin()) {
					it--;
					l.erase(it++);
				}
			}
			else {	// 삽입
				l.insert(it, c);
			}
		}
		print_list(l);
	}

	return 0;
}
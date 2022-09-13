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

	vector<bool> visited(s.size());

	// 앞에서부터 가까운 B-C 쌍 찾기
	int result = 0;
	int c_index = 0;
	for (int i = 0; i < s.size(); i++) {
		if (visited[i]) continue;

		if (s[i] == 'B') {
			if (c_index <= i) {
				c_index = i + 1;
			}

			for (; (c_index < s.size()) && (s[c_index] != 'C' || visited[c_index]); c_index++) {}
			if ((c_index < s.size()) && (s[c_index] == 'C' && !visited[c_index])) {
				result++;
				visited[i] = true;
				visited[c_index] = true;
				// cout << "{ " << i << ", " << c_index << "} ";
			}
		}
	}

	// 앞에서부터 가까운 A-B 쌍 찾기
	int b_index = 0;
	for (int i = 0; i < s.size(); i++) {
		if (visited[i]) continue;

		if (s[i] == 'A') {
			if (b_index <= i) {
				b_index = i + 1;
			}

			for (; (b_index < s.size()) && (s[b_index] != 'B' || visited[b_index]); b_index++) {}
			if ((b_index < s.size()) && (s[b_index] == 'B' && !visited[b_index])) {
				result++;
				visited[i] = true;
				visited[b_index] = true;
				// cout << "{ " << i << ", " << b_index << " } ";
			}
		}
	}

	cout << result << "\n";

	return 0;
}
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


	bool is_able = true;
	int n, m;
	cin >> n >> m;
	int index = 0;
	vector<char> arr(n);
	vector<bool> visited(129);
	for (int i = 0; i < m; ++i) {
		int x;
		char c;
		cin >> x >> c;
		index = (index + x) % n;
		if (arr[index] != 0 && arr[index] != c) {
			is_able = false;
			break;
		}
		if (visited[c] && arr[index] != c) {
			is_able = false;
			break;
		}
		arr[index] = c;
		visited[c] = true;
	}

	if (!is_able) {
		cout << "!\n";
		return 0;
	}

	string result;
	for (int i = index + 1; i < n + index; ++i) {
		char c = arr[i % n];
		if (c == 0) c = '?';
		result += c;
	}
	result += arr[index];
	reverse(result.begin(), result.end());
	cout << result << "\n";

	return 0;
}
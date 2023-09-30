#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


void rotate(vector<vector<char>>& arr) {
	int n = arr.size();
	int back = arr[0].size() - 1;
	for (int i = 0; i < n / 2; i++) {
		for (int j = 0; j < (n - 1) - (2 * i); j++) {
			swap(arr[i][i + j], arr[i + j][back - i]);			// {0,0} {0,1}
			swap(arr[i][i + j], arr[back - i][back - i - j]);	// {0,0} {1,1}
			swap(arr[i][i + j], arr[back - i - j][i]);			// {0,0} {1,0}
		}
	}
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
	while (tc-- > 0) {
		string s;
		cin >> s;

		int n = 0;
		while (true) {
			n += 1;
			if (n * n >= s.size())break;
		}

		vector<vector<char >> arr(n, vector<char>(n, '*'));
		for (int i = 0; i < s.size(); ++i) {
			arr[i / n][i % n] = s[i];
		}
		rotate(arr);

		string result;
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < n; ++j) {
				char c = arr[i][j];
				if (c == '*') continue;
				result += c;
			}
		}
		cout << result << "\n";
	}

	return 0;
}
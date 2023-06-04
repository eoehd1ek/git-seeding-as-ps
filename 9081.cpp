#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_next_able(const vector<char>& arr) {
	vector<char> other = arr;
	sort(other.rbegin(), other.rend());

	for (int i = 0; i < arr.size(); ++i) {
		if (arr[i] != other[i]) {
			return true;
		}
	}
	return false;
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
		vector<char> arr;
		string s;
		cin >> s;
		for (char c : s) {
			arr.push_back(c);
		}

		if (is_next_able(arr)) {
			next_permutation(arr.begin(), arr.end());
		}
		for (char c : arr) {
			cout << c;
		}
		cout << "\n";
	}

	return 0;
}
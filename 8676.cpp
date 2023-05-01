#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_find(const vector<int>& check) {
	int result = 0;
	for (int i = 0; i < 3; ++i) {
		result += !!check[i];
	}
	return result == 3;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n;
	cin >> n;
	vector<int> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	bool is_able = false;
	vector<int> check(3);
	for (int i = 0; i < 3; ++i) {
		check[arr[i]] += 1;
	}
	is_able = max(is_able, is_find(check));

	for (int i = 3; i < n; ++i) {
		check[arr[i - 3]] -= 1;
		check[arr[i]] += 1;
		is_able = max(is_able, is_find(check));
	}

	if (is_able) {
		cout << "TAK";
	}
	else {
		cout << "NIE";
	}
	cout << "\n";

	return 0;
}
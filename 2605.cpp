#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


void print(const vector<int>& arr) {
	for (int i : arr) {
		cout << i << " ";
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


	int n;
	cin >> n;

	vector<int> result;

	for (int i = 0; i < n; i++) {
		int num;
		cin >> num;

		result.insert(result.begin() + (result.size() - num), i + 1);
	}

	print(result);

	return 0;
}
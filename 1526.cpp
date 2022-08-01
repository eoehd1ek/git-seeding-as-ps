#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> arr;

const int LIMIT = 1'000'000;

void make(int value) {
	if (value > LIMIT) return;
	arr.push_back(value);

	make(value * 10 + 4);
	make(value * 10 + 7);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	make(4);
	make(7);
	
	sort(arr.begin(), arr.end());

	int n;
	cin >> n;

	int result = 0;
	for (int i = arr.size() - 1; i >= 0; i--) {
		if (arr[i] <= n) {
			result = arr[i];
			break;
		}
	}

	cout << result << "\n";

	return 0;
}
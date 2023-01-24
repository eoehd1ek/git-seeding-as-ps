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


	int n;
	cin >> n;
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	reverse(arr.begin(), arr.end());

	deque<int> result;
	for (int i = 0; i < n; i++) {
		if (arr[i] == 1) {
			result.push_front(i + 1);
		}
		else if (arr[i] == 2) {
			result.insert(result.begin() + 1, (i + 1));
		}
		else if (arr[i] == 3) {
			result.push_back(i + 1);
		}
	}

	for (int i : result) {
		cout << i << " ";
	}
	cout << "\n";

	return 0;
}
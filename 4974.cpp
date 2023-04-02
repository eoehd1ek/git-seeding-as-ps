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


	while (true) {
		int n;
		cin >> n;
		if (n == 0) break;
		vector<int> arr;
		while (n-- > 0) {
			int x;
			cin >> x;
			arr.push_back(x);
		}
		sort(arr.begin(), arr.end());

		int sum = 0;
		for (int i = 1; i < arr.size() - 1; ++i) {
			sum += arr[i];
		}
		int result = sum / (arr.size() - 2);
		cout << result << "\n";
	}

	return 0;
}
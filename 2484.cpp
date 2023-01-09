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


	int n;
	cin >> n;

	int result = 0;
	for (int i = 0; i < n; i++) {
		vector<int> arr(4);
		for (int j = 0; j < 4; j++) {
			cin >> arr[j];
		}
		sort(arr.begin(), arr.end());

		int reward = 0;
		// case 4개 다 똑같은 경우
		if (arr[0] == arr[1] && arr[0] == arr[2] && arr[0] == arr[3]) {
			reward = 50000 + (arr[0] * 5000);
		}
		// case 3개가 똑같은 경우
		else if ((arr[0] == arr[1] && arr[0] == arr[2]) || (arr[1] == arr[2] && arr[1] == arr[3])) {
			reward = 10000 + (arr[1] * 1000);
		}
		// case 2개씩 2쌍
		else if (arr[0] == arr[1] && arr[2] == arr[3]) {
			reward = 2000 + (arr[0] * 500) + (arr[2] * 500);
		}
		// case 2개
		else if (arr[0] == arr[1]) {
			reward = 1000 + (arr[0] * 100);
		}
		else if (arr[1] == arr[2]) {
			reward = 1000 + (arr[1] * 100);
		}
		else if (arr[2] == arr[3]) {
			reward = 1000 + (arr[2] * 100);
		}
		// case 1개
		else {
			reward = arr[3] * 100;
		}
		result = max(result, reward);
	}
	cout << result << "\n";

	return 0;
}
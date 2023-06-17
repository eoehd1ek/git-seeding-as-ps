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
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	int index = 0;
	int time = 30;
	vector<int> study(n);
	for (index = 0; index < n; ++index) {
		if (arr[index] <= time) {
			study[index] = arr[index];
			time -= arr[index];
		}
		else {
			study[index] = time;
			time = 0;
		}
		if (time == 0) {
			time = 30;
		}
	}

	int result = 0;
	for (int i = 0; i < n; ++i) {
		if (study[i] >= (arr[i] + 1) / 2) {
			result += 1;
		}
	}
	cout << result << "\n";

	return 0;
}
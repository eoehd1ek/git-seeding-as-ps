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


	vector<int> arr;
	for (int i = 3; i <= 80000; i += 3) {
		arr.push_back(i);
	}
	for (int i = 7; i <= 80000; i += 7) {
		arr.push_back(i);
	}
	sort(arr.begin(), arr.end());
	arr.erase(unique(arr.begin(), arr.end()), arr.end());

	vector<int> result(80001);
	int index = 0;
	int sum = 0;
	for (int i = 1; i <= 80000; ++i) {
		if (index != arr.size() && arr[index] <= i) {
			sum += arr[index];
			index += 1;
		}
		result[i] = sum;
	}

	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n;
		cin >> n;
		cout << result[n] << "\n";
	}

	return 0;
}
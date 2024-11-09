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
	arr.push_back(0);
	ll sum = 1;
	ll add = 1;
	while (sum <= 1e7) {
		arr.push_back(sum);
		add += 1;
		sum += add;
	}

	int x;
	while (cin >> x) {
		int index = lower_bound(arr.begin(), arr.end(), x) - arr.begin();
		int first, second;
		int left = arr[index] - x;

		if (index % 2 == 0) {
			first = index - left;
			second = 1 + left;
		}
		else {
			first = 1 + left;
			second = index - left;
		}

		cout << "TERM " << x << " IS " << first << "/" << second << "\n";
	}

	return 0;
}
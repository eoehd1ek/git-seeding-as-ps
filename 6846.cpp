#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool compare(const vector<int>& a, const vector<int>& b) {
	return a[0] * a[1] * a[2] < b[0] * b[1] * b[2];
}

bool is_able(const vector<int>& arr, const vector<int>& x) {
	return x[0] <= arr[0] && x[1] <= arr[1] && x[2] <= arr[2];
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
	vector<vector<int>> arr(n, vector<int>(3));
	for (int i = 0; i < n; ++i) {
		cin >> arr[i][0] >> arr[i][1] >> arr[i][2];
		sort(arr[i].begin(), arr[i].end());
	}
	sort(arr.begin(), arr.end(), compare);

	int m;
	cin >> m;
	while (m-- > 0) {
		vector<int> x(3);
		cin >> x[0] >> x[1] >> x[2];
		sort(x.begin(), x.end());

		bool is_not_find = true;
		for (int i = 0; i < n; ++i) {
			if (is_able(arr[i], x)) {
				cout << arr[i][0] * arr[i][1] * arr[i][2];
				is_not_find = false;
				break;
			}
		}
		if (is_not_find) {
			cout << "Item does not fit.";
		}
		cout << "\n";
	}

	return 0;
}
#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


bool compare(const string& a, const string& b) {
	if (a.size() != b.size()) {
		return a.size() < b.size();
	}
	else {
		int sum_a = 0;
		for (int i = 0; i < a.size(); i++) {
			if (isdigit(a[i])) {
				sum_a += a[i] - '0';
			}
		}

		int sum_b = 0;
		for (int i = 0; i < b.size(); i++) {
			if (isdigit(b[i])) {
				sum_b += b[i] - '0';
			}
		}

		if (sum_a != sum_b) {
			return sum_a < sum_b;
		}
		else {
			return a < b;
		}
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

	vector<string> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	sort(arr.begin(), arr.end(), compare);

	for (string s : arr) {
		cout << s << "\n";
	}

	return 0;
}
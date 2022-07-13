#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	int tc;
	cin >> tc;

	if (tc > 0) {
		cout << "Gnomes:\n";
	}
	while (tc-- > 0) {
		vector<int> arr(3);
		for (int i = 0; i < 3; i++) {
			cin >> arr[i];
		}

		bool is_sorted_a = is_sorted(arr.begin(), arr.end());
		reverse(arr.begin(), arr.end());
		bool is_sorted_b = is_sorted(arr.begin(), arr.end());

		if (is_sorted_a || is_sorted_b) {
			cout << "Ordered\n";
		}
		else {
			cout << "Unordered\n";
		}
	}

	return 0;
}
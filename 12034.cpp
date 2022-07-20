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


	int tc;
	cin >> tc;

	for (int current_case = 1; current_case <= tc; current_case++) {
		int n;
		cin >> n;

		vector<int> arr(n * 2);
		for (int i = 0; i < n * 2; i++) {
			cin >> arr[i];
		}

		vector<int> result;
		for (int i = 0; i < arr.size(); i++) {
			int sale_price = arr[i] / 4 * 3;

			if (binary_search(arr.begin(), arr.end(), sale_price)) {
				auto it = lower_bound(arr.begin(), arr.end(), sale_price);
				result.push_back(sale_price);
				arr.erase(arr.begin() + i);
				arr.erase(it);
				i -= 2;
			}
		}

		cout << "Case #" << current_case << ":";
		for (int i : result) {
			cout << " " << i;
		}
		cout << "\n";
	}

	return 0;
}
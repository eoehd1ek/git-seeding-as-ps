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


	int n, g;
	cin >> n >> g;
	vector<int> arr(n + 1);
	for (int i = 0; i < g; i++) {
		int p;
		cin >> p;

		while (p > 0) {
			int index = -1;
			for (int j = 1; j <= n; j++) {
				if (arr[j] == 0) {
					index = j;
					break;
				}
			}

			if (index != -1) {
				if (p > 2) {
					arr[index] = 2;
					p -= 2;
				}
				else {
					arr[index] = p;
					p = 0;
				}
			}
			else {
				for (int j = 1; j <= n; j++) {
					if (arr[j] == 1) {
						index = j;
						break;
					}
				}
				arr[index] += 1;
				p -= 1;
			}
		}
	}

	for (int i = 1; i <= n; i++) {
		cout << arr[i] << "\n";
	}

	return 0;
}
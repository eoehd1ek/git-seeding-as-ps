#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int arr[1010][6];
int rel[1010];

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

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < 5; j++) {
			cin >> arr[i][j];
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			for (int k = 0; k < 5; k++) {
				if (arr[i][k] == arr[j][k]) {
					rel[i]++;
					rel[j]++;
					break;
				}
			}
		}
	}

	int result = 1;
	int max_rel = 0;
	for (int i = 0; i < n; i++) {
		if (rel[i] > max_rel) {
			result = i + 1;
			max_rel = rel[i];
		}
	}

	cout << result << "\n";

	return 0;
}
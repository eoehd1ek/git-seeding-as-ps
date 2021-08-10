#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>

using namespace std;

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int arr[100'002] = { 0 };
	int n;
	cin >> n;
	
	arr[1] = 1;
	for (int i = 2; i <= n; i++) {
		arr[i] = i;
		swap(arr[i], arr[i - 1]);

		// 최대힙 만들기
		for (int j = i - 1; j > 1; j /= 2) {
			if (arr[j] > arr[j / 2]) {
				swap(arr[j], arr[j / 2]);
			}
			else {
				break;
			}
		}
	}
	
	cout << arr[1];
	for (int i = 2; i <= n; i++) {
		cout << " " << arr[i];
	}

	return 0;
}
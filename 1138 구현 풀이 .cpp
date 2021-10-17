#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


void print(const vector<int>& arr) {
	for (int i : arr) {
		cout << i << " ";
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
	cin >> n;	// 사람 수

	// 앞 사람 수 입력
	vector<int> arr(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	vector<int> result(n);
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < n; j++) {
			if (arr[i] == 0 && result[j] == 0) {
				result[j] = i;
				break;
			}
			else if (result[j] == 0) {
				arr[i]--;
			}
		}
	}

	print(result);

	return 0;
}
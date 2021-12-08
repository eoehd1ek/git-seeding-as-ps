#define	_CRT_SECURE_NO_WARNINGS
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


	vector<int> arr(3);
	cin >> arr[0] >> arr[1] >> arr[2];

	sort(arr.begin(), arr.end());

	// 모든 길이가 같으면 정삼각형
	if (arr[0] == arr[1] && arr[0] == arr[2]) {
		cout << 2;
	}
	else if (arr[0] * arr[0] + arr[1] * arr[1] == arr[2] * arr[2]) {
		cout << 1;
	}
	else {
		cout << 0;
	}

	return 0;
}
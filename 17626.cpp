#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<int> arr(50001, INF);
vector<int> po;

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

	arr[0] = 0;
	arr[1] = 1;
	arr[2] = 2;
	arr[3] = 3;
	arr[4] = 1;

	for (int i = 1; i <= 225; i++) {
		po.push_back(i * i);
	}

	for (int i = 5; i < 50001; i++) {
		for (int j = 0; po[j] <= i; j++) {
			int index = i - po[j];
			arr[i] = min(arr[i], arr[index] + 1);
		}
	}

	cout << arr[n];

	return 0;
}
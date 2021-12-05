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
	for (int i = 0; i < 3; i++) {
		cin >> arr[i];
	}

	sort(arr.begin(), arr.end());

	vector<char> c_arr(3);
	for (int i = 0; i < 3; i++) {
		cin >> c_arr[i];
	}

	for (int i = 0; i < 3; i++) {
		cout << arr[c_arr[i] - 'A'] << " ";
	}

	return 0;
}
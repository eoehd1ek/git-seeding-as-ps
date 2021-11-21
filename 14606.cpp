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

	
	vector<int> arr(15);
	arr[2] = 1;
	arr[3] = 3;

	for (int i = 4; i <= 10; i++) {
		int center = i / 2;
		arr[i] = arr[center] + arr[i - center] + (center * (i - center));
	}

	int n;
	cin >> n;
	cout << arr[n];

	return 0;
}
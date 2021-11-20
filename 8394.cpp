#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 10'000'000;

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<int> arr(LIMIT + 1);
	arr[1] = 1;
	arr[2] = 2;
	for (int i = 3; i <= LIMIT; i++) {
		arr[i] = (arr[i - 1] + arr[i - 2]) % 10;
	}
	
	int n;
	cin >> n;

	cout << arr[n];

	return 0;
}
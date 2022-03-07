#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int limit = 10001;
vector<bool> arr(limit);

void selfNumber(int n) {
	int index = n;
	while (n) {
		index += n % 10;
		n /= 10;
	}
	if (index < limit) arr[index] = true;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	for (int i = 1; i < limit; i++) {
		selfNumber(i);
	}

	for (int i = 1; i < limit; i++) {
		if (!arr[i]) cout << i << "\n";
	}

	return 0;
}
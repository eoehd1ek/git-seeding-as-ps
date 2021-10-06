#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;

int power(int base, int pow) {
	int result = 1;
	while (pow > 0) {
		if (pow % 2 == 1) {
			result *= base;
		}
		base = base * base;
		pow /= 2;
	}
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int A, B;
	cin >> A >> B;

	int m;
	cin >> m;

	int A2dec = 0;
	while (m-- > 0) {
		int n;
		cin >> n;

		A2dec += power(A, m) * n;
	}

	vector<int> result;
	while (A2dec > 0) {
		result.push_back(A2dec % B);
		A2dec /= B;
	}
	reverse(result.begin(), result.end());

	for (int i = 0; i < result.size(); i++) {
		cout << result[i] << " ";
	}

	return 0;
}
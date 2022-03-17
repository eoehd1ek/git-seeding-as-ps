#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_same_composition(int n, const vector<int>& composition) {
	vector<int> com = composition;
	while (n != 0) {
		int index = n % 10;
		com[index] --;
		n /= 10;
	}

	for (int i = 0; i < com.size(); i++) {
		if (com[i] != 0) {
			return false;
		}
	}
	return true;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const int END = 1000000;
	int n;
	cin >> n;

	vector<int> composition(10);
	int it = n;
	while (it != 0) {
		int index = it % 10;
		composition[index]++;
		it /= 10;
	}

	int result = 0;
	for (int i = n + 1; i < END; i++) {
		if (is_same_composition(i, composition)) {
			result = i;
			break;
		}
	}

	cout << result;

	return 0;
}
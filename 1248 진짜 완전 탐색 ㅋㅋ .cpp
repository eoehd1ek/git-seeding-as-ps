#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
string s;

vector<int> pick{ -10, -9, -8, -7, -6, -5, -4, -3, -2, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
vector<int> arr;

int get_index(int i, int j) {
	int incress = n;
	int result = 0;
	for (int a = 0; a < i; a++) {
		result += incress--;
	}
	result += j - i;
	return result;
}

void print() {
	for (auto i : arr) {
		cout << i << " ";
	}
}

bool check(int depth) {
	for (int i = 0; i < depth; i++) {
		for (int j = i; j < depth; j++) {
			int sum = 0;
			for (int k = 0; k <= j - i; k++) {
				sum += arr[k + i];
			}

			char c = s[get_index(i, j)];
			if (c == '+') {
				if (sum <= 0) {
					return false;
				}
			}
			else if (c == '-') {
				if (sum >= 0) {
					return false;
				}
			}
			else {
				if (sum != 0) {
					return false;
				}
			}
		}
	}
	return true;
}

bool dfs(int depth) {
	if (depth == n) {
		if (check(depth)) {
			print();
			return true;
		}
		return false;
	}

	if (check(depth) == false) {
		return false;
	}

	for (int i = 0; i < pick.size(); i++) {
		arr[depth] = pick[i];
		if (dfs(depth + 1)) return true;
	}

	return false;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n;
	cin >> s;
	arr = vector<int>(n);

	dfs(0);

	return 0;
}
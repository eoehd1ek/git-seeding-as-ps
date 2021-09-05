#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


int k, n, f;
vector<vector<bool>> are_friends;

bool check(vector<int>& picked) {
	for (int i : picked) {
		for (int j : picked) {
			if (!are_friends[i][j]) return false;
		}
	}
	return true;
}

bool choose(vector<int>& picked) {
	if (picked.size() == k) {
		return check(picked);
	}

	if (picked.empty()) {
		int front = 0;
		for (int i = front + 1; i <= n; i++) {
			picked.push_back(i);
			if (choose(picked)) return true;
			picked.pop_back();
		}
	}
	else {
		int front = picked.back();
		for (int i = front + 1; i <= n; i++) {
			if (are_friends[front][i]) {
				picked.push_back(i);
				if (choose(picked)) return true;
				picked.pop_back();
			}
		}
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


	// 총 n명, 보낼 사람 k명 
	cin >> k >> n >> f;
	are_friends = vector<vector<bool>>(n + 1, vector<bool>(n + 1));

	int a, b;
	for (int i = 1; i <= n; i++) are_friends[i][i] = true;
	for (int i = 0; i < f; i++) {
		cin >> a >> b;
		are_friends[a][b] = true;
		are_friends[b][a] = true;
	}

	vector<int> picked;
	if (choose(picked)) {
		for (int i : picked) {
			cout << i << "\n";
		}
	}
	else {
		cout << -1;
	}

	return 0;
}
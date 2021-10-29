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


	int n = 4;
	int m = 2;
	int result = 0;

	vector<int> science(n);
	for (int i = 0; i < n; i++) {
		cin >> science[i];
	}
	sort(science.begin(), science.end(), greater<>());

	for (int i = 0; i < n - 1; i++) {
		result += science[i];
	}

	vector<int> art(m);
	for (int i = 0; i < m; i++) {
		cin >> art[i];
	}
	sort(art.begin(), art.end(), greater<>());

	for (int i = 0; i < m - 1; i++) {
		result += art[i];
	}

	cout << result;

	return 0;
}
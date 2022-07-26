#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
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


	int tc;
	cin >> tc;

	vector<int> first{ 0 };
	for (int i = 0; i < 1; i++) first.push_back(5000000);
	for (int i = 0; i < 2; i++) first.push_back(3000000);
	for (int i = 0; i < 3; i++) first.push_back(2000000);
	for (int i = 0; i < 4; i++) first.push_back(500000);
	for (int i = 0; i < 5; i++) first.push_back(300000);
	for (int i = 0; i < 6; i++) first.push_back(100000);
	for (int i = 0; i < 200; i++) first.push_back(0);

	vector<int> second{ 0 };
	for (int i = 0; i < 1; i++) second.push_back(5120000);
	for (int i = 0; i < 2; i++) second.push_back(2560000);
	for (int i = 0; i < 4; i++) second.push_back(1280000);
	for (int i = 0; i < 8; i++) second.push_back(640000);
	for (int i = 0; i < 16; i++) second.push_back(320000);
	for (int i = 0; i < 200; i++) second.push_back(0);

	while (tc-- > 0) {
		int a, b;
		cin >> a >> b;

		int result = first[a] + second[b];
		cout << result << "\n";
	}

	return 0;
}
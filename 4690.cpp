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


	vector<int> cubic;
	for (int i = 2; i <= 100; i++) {
		cubic.push_back(i * i * i);
	}

	for (int a_index = 0; a_index < cubic.size(); a_index++) {
		for (int b_index = 0; b_index < cubic.size(); b_index++) {
			for (int c_index = b_index + 1; c_index < cubic.size(); c_index++) {
				for (int d_index = c_index + 1; d_index < cubic.size(); d_index++) {
					if (cubic[a_index] == cubic[b_index] + cubic[c_index] + cubic[d_index]) {
						cout << "Cube = " << a_index + 2 << ", Triple = (" << b_index + 2 << "," << c_index + 2 << "," << d_index + 2 << ")\n";
					}
				}
			}
		}
	}

	return 0;
}
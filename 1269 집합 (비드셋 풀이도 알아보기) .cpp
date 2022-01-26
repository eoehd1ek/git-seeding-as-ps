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


	int a_size, b_size;
	cin >> a_size >> b_size;

	// 집합 a입력
	set<int> a;
	for (int i = 0; i < a_size; i++) {
		int t;
		cin >> t;
		a.insert(t);
	}

	// 집합 b입력
	set<int> b;
	for (int i = 0; i < b_size; i++) {
		int t;
		cin >> t;
		b.insert(t);
	}

	set<int> a_min_b = a;
	for (int i : b) {
		a_min_b.erase(i);
	}

	set<int> b_min_a = b;
	for (int i : a) {
		b_min_a.erase(i);
	}

	cout << (a_min_b.size() + b_min_a.size());

	return 0;
}
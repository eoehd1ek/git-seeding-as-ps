#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
#include <unordered_set>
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


	// a에 속하지만 b에 속하지 않는 원소 구하기
	int a_size, b_size;
	cin >> a_size >> b_size;

	set<int> a;
	for (int i = 0; i < a_size; i++) {
		int num;
		cin >> num;
		a.insert(num);
	}

	set<int> b;
	for (int i = 0; i < b_size; i++) {
		int num;
		cin >> num;
		b.insert(num);
	}

	vector<int> result;
	for (int i : a) {
		if (b.find(i) == b.end()) {
			result.push_back(i);
		}
	}

	cout << result.size() << "\n";
	for (int i : result) {
		cout << i << " ";
	}

	return 0;
}
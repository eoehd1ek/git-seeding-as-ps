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


	int n;
	cin >> n;

	int result = n;
	int result_count = 1;
	for (int i = n; i >= 0; i--) {
		int current_count = 2;
		int first = n;
		int second = i;
		int next = first - second;
		while (next >= 0) {
			first = second;
			second = next;
			next = first - second;
			current_count++;
		}

		if (current_count > result_count) {
			result_count = current_count;
			result = i;
		}
	}

	cout << result_count << "\n";

	int current_count = 2;
	int first = n;
	cout << first << " ";
	int second = result;
	cout << second << " ";
	int next = first - second;
	while (next >= 0) {
		cout << next << " ";
		first = second;
		second = next;
		next = first - second;
		current_count++;
	}

	return 0;
}
#define _CRT_SECURE_NO_WARNINGS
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


	const int n = 50;
	vector<int> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end());

	int score;
	cin >> score;
	int rank = arr.end() - lower_bound(arr.begin(), arr.end(), score);
	string result;
	if (rank <= 5) {
		result = "A+";
	}
	else if (rank <= 15) {
		result = "A0";
	}
	else if (rank <= 30) {
		result = "B+";
	}
	else if (rank <= 35) {
		result = "B0";
	}
	else if (rank <= 45) {
		result = "C+";
	}
	else if (rank <= 48) {
		result = "C0";
	}
	else {
		result = "F";
	}
	cout << result << "\n";

	return 0;
}
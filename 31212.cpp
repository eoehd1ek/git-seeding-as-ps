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


	int n;
	cin >> n;

	string reser;
	cin >> reser;
	vector<string> arr = { "1D", "1E", "1F" };
	for (int i = 2; i <= 20; ++i) {
		for (char j = 'A'; j <= 'F'; ++j) {
			string s = to_string(i) + j;
			arr.push_back(s);
		}
	}
	arr.push_back("21D");
	arr.push_back("21E");

	int index = 0;
	for (int i = 0; i < n; ++i) {
		if (arr[i] == reser) {
			index += 1;
		}
		index += 1;
	}
	if (arr[index] == reser) index += 1;

	if (index >= arr.size()) {
		cout << "full\n";
	}
	else {
		cout << arr[index] << "\n";
	}

	return 0;
}
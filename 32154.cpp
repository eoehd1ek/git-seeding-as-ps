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


	vector<vector<char>> arr(11);
	arr[1] = { 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'J', 'L', 'M' };
	arr[2] = { 'A', 'C', 'E', 'F', 'G', 'H', 'I', 'L', 'M' };
	arr[3] = { 'A', 'C', 'E', 'F', 'G', 'H', 'I', 'L', 'M' };
	arr[4] = { 'A', 'B', 'C', 'E', 'F', 'G', 'H', 'L', 'M' };
	arr[5] = { 'A', 'C', 'E', 'F', 'G', 'H', 'L', 'M' };
	arr[6] = { 'A', 'C', 'E', 'F', 'G', 'H', 'L', 'M' };
	arr[7] = { 'A', 'C', 'E', 'F', 'G', 'H', 'L', 'M' };
	arr[8] = { 'A', 'C', 'E', 'F', 'G', 'H', 'L', 'M' };
	arr[9] = { 'A', 'C', 'E', 'F', 'G', 'H', 'L', 'M' };
	arr[10] = { 'A', 'B', 'C', 'F', 'G', 'H', 'L', 'M' };

	int n;
	cin >> n;

	cout << arr[n].size() << "\n";
	for (char c : arr[n]) {
		cout << c << " ";
	}
	cout << "\n";

	return 0;
}
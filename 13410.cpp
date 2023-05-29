#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_num(int n, int i) {
	int mul = n * i;
	string s = to_string(mul);
	reverse(s.begin(), s.end());
	return stoi(s);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, k;
	cin >> n >> k;

	vector<int> arr;
	for (int i = 1; i <= k; ++i) {
		arr.push_back(get_num(n, i));
	}
	sort(arr.begin(), arr.end());
	int result = arr.back();
	cout << result << "\n";

	return 0;
}
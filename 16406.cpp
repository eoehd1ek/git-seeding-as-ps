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
	string a, b;
	cin >> a >> b;

	vector<int> arr(2);
	for (int i = 0; i < a.size(); ++i) {
		arr[a[i] == b[i]] += 1;
	}
	int result = min(arr[0], ((int)a.size() - n)) + min(arr[1], n);
	cout << result << "\n";

	return 0;
}
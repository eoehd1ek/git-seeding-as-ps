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


	vector<int> arr{ 1, 3, 9, 27, 81, 243, 729, 2187, 6561, 19683, 59049, 177147, 531441, 1594323, 4782969 };
	reverse(arr.begin(), arr.end());

	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n;
		cin >> n;
		vector<int> result;
		for (int i = 0; i < arr.size(); ++i) {
			int quotient = n / arr[i];
			result.push_back(quotient);
			n %= arr[i];
		}

		int start;
		for (start = 0; start < result.size(); ++start) {
			if (result[start] != 0) break;
		}
		for (int i = start; i < result.size(); ++i) {
			cout << result[i] << " ";
		}
		cout << "\n";
	}

	return 0;
}
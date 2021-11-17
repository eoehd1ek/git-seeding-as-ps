#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> dp{ 3, 2, 1, 2, 3, 3, 2, 3, 3, 2, 2, 1, 2, 2, 1, 2, 2, 2, 1, 2, 1, 1, 1, 2, 2, 1 };

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	string a;
	cin >> a;
	string b;
	cin >> b;
	
	vector<int> result(a.size() * 2);
	for (int i = 0; i < a.size(); i++) {
		result[i * 2] = dp[a[i] - 'A'];
		result[i * 2 + 1] = dp[b[i] - 'A'];
	}

	while (result.size() >= 3) {
		vector<int> arr(result.size() - 1);
		for (int i = 0; i < result.size() - 1; i++) {
			arr[i] = (result[i] + result[i + 1]) % 10;
		}
		result = arr;
	}

	cout << result[0] << result[1];

	return 0;
}
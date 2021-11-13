#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n;
		cin >> n;

		vector<bool> arr(n + 1, true);
		
		for (int i = 2; i <= n; i++) {
			for (int j = i; j <= n; j += i) {
				arr[j] = !arr[j];
			}
		}

		int result = 0;
		for (int i = 1; i <= n; i++) {
			if (arr[i]) result++;
		}
		cout << result << "\n";
	}

	return 0;
}
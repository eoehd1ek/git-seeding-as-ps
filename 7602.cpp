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


	int current_tc = 1;
	while (true) {
		int n;
		cin >> n;
		if (n == 0)break;
		vector<ll> arr(n + 1);
		for (int i = 1; i <= n; ++i) {
			cin >> arr[i];
		}

		cout << "Machine " << current_tc << "\n";
		current_tc += 1;
		while (true) {
			string name;
			int x;
			cin >> name >> x;
			if (name == "#" && x == 0) {
				break;
			}
			ll result = 0;
			for (int i = 0; i < x; ++i) {
				ll a, b;
				cin >> a >> b;
				result += arr[a] * b;
			}
			cout << name << " " << result << "\n";
		}
	}

	return 0;
}
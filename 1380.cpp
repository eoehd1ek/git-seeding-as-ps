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


	int tc = 1;
	while (true) {
		int n;
		cin >> n;
		cin.ignore();
		if (n == 0) break;

		map<int, string> dict;
		for (int i = 1; i <= n; i++) {
			string name;
			getline(cin, name);
			dict[i] = name;
		}

		// 값이 1일 경우 찾아가지 못함
		vector<int> visited(n + 1);
		for (int i = 0; i < n * 2 - 1; i++) {
			int num;
			char chr;
			cin >> num >> chr;
			visited[num] ++;
		}

		for (int i = 1; i <= n; i++) {
			if (visited[i] == 1) {
				cout << tc << " " << dict[i] << "\n";
				break;
			}
		}

		tc++;
	}

	return 0;
}
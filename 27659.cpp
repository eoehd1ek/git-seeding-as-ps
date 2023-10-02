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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n, m;
		cin >> n >> m;
		stack<int> st;
		for (int i = n; i > 0; --i) {
			st.push(i);
		}
		for (int i = 0; i < m; ++i) {
			int x;
			cin >> x;
			st.push(x);
		}
		vector<bool> visited(n + 1);
		vector<int> result;
		while (!st.empty()) {
			int top = st.top();
			if (!visited[top]) {
				result.push_back(top);
				visited[top] = true;
			}
			st.pop();
		}
		cout << result.back() << "\n";
	}

	return 0;
}
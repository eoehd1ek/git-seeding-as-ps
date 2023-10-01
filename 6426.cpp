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
		int z, i, m, l;
		cin >> z >> i >> m >> l;
		if (!z && !i && !m && !l)break;

		set<int> st;
		int next = 0;
		while (true) {
			next = (z * l + i) % m;
			if (st.find(next) != st.end()) break;
			st.insert(next);
			l = next;
		}

		int result = st.size();
		cout << "Case " << current_tc << ": " << result << "\n";
		current_tc += 1;
	}

	return 0;
}
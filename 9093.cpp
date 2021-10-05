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
	cin.ignore();

	while (tc-- > 0) {
		string s;
		stack<char> st;
		getline(cin, s);

		for (char i : s) {
			if (i == ' ') {
				while(!st.empty()) {
					cout << st.top();
					st.pop();
				}
				cout << " ";
			}
			else {
				st.push(i);
			}
		}

		while (!st.empty()) {
			cout << st.top();
			st.pop();
		}
		cout << "\n";
	}

	return 0;
}
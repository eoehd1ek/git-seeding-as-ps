#define	_CRT_SECURE_NO_WARNINGS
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


	int n, m;
	cin >> n >> m;

	// 걸그룹 수
	map<string, string> member_to_group;
	map<string, set<string>> group_to_member;
	for (int i = 0; i < n; i++) {
		string group_name;
		cin >> group_name;

		int members;
		cin >> members;

		for (int j = 0; j < members; j++) {
			string member_name;
			cin >> member_name;

			member_to_group[member_name] = group_name;
			group_to_member[group_name].insert(member_name);
		}
	}

	// 답할 문제 수
	for (int i = 0; i < m; i++) {
		string problem;
		cin >> problem;

		int q_type;
		cin >> q_type;

		// 팀 이름
		if (q_type == 0) {
			for (string member : group_to_member[problem]) {
				cout << member << "\n";
			}
		}
		// 멤버 이름
		else {
			cout << member_to_group[problem] << "\n";
		}
	}

	return 0;
}
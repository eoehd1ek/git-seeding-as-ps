#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
#include <unordered_set>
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

	// 메모장에 키워드들 입력
	unordered_set<string> memo;
	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		memo.insert(s);
	}

	// 포스팅한 글의 키워드들
	for (int i = 0; i < m; i++) {
		string s;
		cin >> s;

		istringstream iss(s);
		string keyword;
		while (getline(iss, keyword, ',')) {
			memo.erase(keyword);
		}

		cout << memo.size() << "\n";
	}

	return 0;
}
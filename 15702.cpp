#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int index;
	int score;
};

bool compare(const Node& a, const Node& b) {
	if (a.score == b.score) {
		return a.index < b.index;
	}
	return a.score > b.score;
}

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

	vector<int> scores(n);
	for (int i = 0; i < n; i++) {
		cin >> scores[i];
	}

	vector<Node> student(m);
	for (int i = 0; i < m; i++) {
		// 학번 입력
		cin >> student[i].index;

		// 채점 결과 입력
		for (int j = 0; j < n; j++) {
			char c;
			cin >> c;

			if (c == 'O') {
				student[i].score += scores[j];
			}
		}
	}

	sort(student.begin(), student.end(), compare);
	cout << student.front().index << " " << student.front().score << "\n";

	return 0;
}
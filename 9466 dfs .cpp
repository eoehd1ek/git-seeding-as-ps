#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int result;
vector<int> next_student;
vector<bool> visited;
vector<bool> is_turm;

void init(int size) {
	result = size;
	next_student = vector<int>(size + 1);
	visited = vector<bool>(size + 1);
	is_turm = vector<bool>(size + 1);
}

void dfs(int current) {
	visited[current] = true;

	int next = next_student[current];
	if (!visited[next]) {
		dfs(next);
	}
	else if (!is_turm[next]) {
		for (int i = next; i != current; i = next_student[i]) {
			result--;
		}
		result--;
	}

	is_turm[current] = true;
}

int get_not_paired_students(int size) {
	int result = 0;
	for (int i = 1; i <= size; i++) {
		if (!is_turm[i]) result++;
	}
	return result;
}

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

		// 초기화, 데이터 입력
		init(n);
		for (int i = 1; i <= n; i++) {
			cin >> next_student[i];
		}

		// dfs
		for (int i = 1; i <= n; i++) {
			if (!is_turm[i]) {
				dfs(i);
			}
		}

		// 결과 출력
		cout << result << "\n";
	}

	return 0;
}
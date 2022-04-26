#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


map<string, vector<string>> has_child;
map<string, double> bloods;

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

	string king;
	cin >> king;

	// 혈연관계 입력
	map<string, int> name_to_index;
	map<int, string> index_to_name;
	for (int i = 1; i <= n; i++) {
		string child, p1, p2;
		cin >> child >> p1 >> p2;

		has_child[p1].push_back(child);
		has_child[p2].push_back(child);
		name_to_index[child] = i;
		index_to_name[i] = child;
	}

	// 후보자 입력
	vector<string> candidate(m);
	for (int i = 0; i < m; i++) {
		cin >> candidate[i];
	}

	// 자식들을 탐색하면서 혈통 누적
	queue<pair<string, double>>q;
	q.push({ king, 1.0 });
	while (!q.empty()) {
		string current = q.front().first;
		double blood = q.front().second;
		q.pop();

		for (string next : has_child[current]) {
			double half_blood = blood / 2;
			bloods[next] += half_blood;
			q.push({ next, half_blood });
		}
	}

	// 가장 가까운 혈통 찾기
	string result;
	double max_blood = 0;
	for (string s : candidate) {
		double current_blood = bloods[s];
		if (max_blood < current_blood) {
			max_blood = current_blood;
			result = s;
		}
	}

	cout << result << "\n";

	return 0;
}
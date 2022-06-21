#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> knows;
vector<vector<int>> attend_party;
vector<vector<int>> arr;
vector<bool> lie_able_party;

void init_people(int people_size) {
	knows = vector<int>();
	attend_party = vector<vector<int>>(people_size + 1);
}

void init_party(int party_size) {
	arr = vector<vector<int>>(party_size);
	lie_able_party = vector<bool>(party_size, true);
}

int get_result() {
	int result = 0;
	for (bool able : lie_able_party) {
		if (able) {
			result++;
		}
	}
	return result;
}

void bfs() {
	vector<bool> visited_people(attend_party.size());
	queue<int> q;

	for (int i : knows) {
		q.push(i);
		visited_people[i] = true;
	}

	while (!q.empty()) {
		int know_people = q.front();
		q.pop();

		for (int party_index : attend_party[know_people]) {
			lie_able_party[party_index] = false;
			for (int attend_people : arr[party_index]) {
				if (!visited_people[attend_people]) {
					visited_people[attend_people] = true;
					q.push(attend_people);
				}
			}
		}
	}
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

	init_people(n);
	int fact_count;
	cin >> fact_count;
	for (int i = 0; i < fact_count; i++) {
		int know_fact_person;
		cin >> know_fact_person;
		knows.push_back(know_fact_person);
	}

	init_party(m);
	for (int i = 0; i < m; i++) {
		int party_peoples;
		cin >> party_peoples;

		arr[i] = vector<int>(party_peoples);
		for (int j = 0; j < party_peoples; j++) {
			cin >> arr[i][j];
			attend_party[arr[i][j]].push_back(i);
		}
	}

	bfs();

	int result = get_result();
	cout << result << "\n";

	return 0;
}
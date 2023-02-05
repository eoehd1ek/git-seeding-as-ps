#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> parent;
vector<int> level;

void vector_init(int n) {
	parent = vector<int>(n + 1);
	level = vector<int>(n + 1);
	for (int i = 0; i < n; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find(int p) {
	if (p == parent[p]) return p;
	return parent[p] = find(parent[p]);
}

bool merge(int a, int b) {
	a = find(a);
	b = find(b);
	if (a == b) return false;

	if (level[a] < level[b]) {
		swap(a, b);
	}

	parent[b] = a;
	level[a] += level[b];
	return true;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	double cable;
	cin >> cable;

	int n;
	cin >> n;
	vector_init(n);
	map<string, int> index;
	for (int i = 0; i < n; i++) {
		string name;
		cin >> name;
		index[name] = i;
	}

	int m;
	cin >> m;
	priority_queue<pair<double, pair<int, int>>> q;
	for (int i = 0; i < m; i++) {
		string a, b;
		double x;
		cin >> a >> b >> x;
		q.push({ -x, { index[a], index[b]} });
	}

	double sum = 0;
	while (!q.empty()) {
		double x = -q.top().first;
		int a = q.top().second.first;
		int b = q.top().second.second;
		q.pop();

		if (merge(a, b)) {
			sum += x;
		}
	}

	if (sum <= cable) {
		cout << "Need " << sum << " miles of cable";
	}
	else {
		cout << "Not enough cable";
	}
	cout << "\n";

	return 0;
}
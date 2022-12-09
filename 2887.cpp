#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = INT_MAX;


const int LIMIT = 100'000;
pair<int, int> x[LIMIT];
pair<int, int> y[LIMIT];
pair<int, int> z[LIMIT];

vector<int> parent;
vector<int> level;

void init(int n) {
	parent = vector<int>(n);
	level = vector<int>(n, 1);
	for (int i = 0; i < n; i++) {
		parent[i] = i;
	}
}

int find(int i) {
	if (i == parent[i]) return i;
	return parent[i] = find(parent[i]);
}

bool merge(int a, int b) {
	a = find(a);
	b = find(b);
	if (a == b) return false;

	if (level[a] < level[b]) swap(a, b);
	parent[b] = a;
	level[a] += b;
	return true;
}

inline int get_distance(int a, int b) {
	return abs(a - b);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n;
	cin >> n;
	init(n);

	for (int i = 0; i < n; i++) {
		cin >> x[i].first >> y[i].first >> z[i].first;
		x[i].second = i;
		y[i].second = i;
		z[i].second = i;
	}

	sort(x, x + n);
	sort(y, y + n);
	sort(z, z + n);

	vector<pair<int, pair<int, int>>> arr;
	for (int i = 0; i < n - 1; i++) {
		arr.push_back({ get_distance(x[i].first, x[i + 1].first), {x[i].second, x[i + 1].second} });
		arr.push_back({ get_distance(y[i].first, y[i + 1].first), {y[i].second, y[i + 1].second} });
		arr.push_back({ get_distance(z[i].first, z[i + 1].first), {z[i].second, z[i + 1].second} });
	}

	sort(arr.begin(), arr.end());
	ll result = 0;
	for (int i = 0; i < arr.size(); i++) {
		int cost = arr[i].first;
		int a = arr[i].second.first;
		int b = arr[i].second.second;

		if (merge(a, b)) {
			result += cost;
		}
	}
	cout << result << "\n";

	return 0;
}
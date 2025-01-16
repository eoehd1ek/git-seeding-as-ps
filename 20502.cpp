#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct post {
	int index, rank;

	bool operator<(const post& o) const {
		return rank < o.rank;
	}
};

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
	vector<post> posts(n + 1);
	for (int i = 1; i <= n; ++i) {
		int rank;
		cin >> rank;
		posts[i] = { i, rank };
	}

	vector<set<int>> post_of_keyword(m + 1);
	for (int i = 1; i <= n; ++i) {
		int cnt;
		cin >> cnt;
		for (int j = 0; j < cnt; ++j) {
			int key;
			cin >> key;
			post_of_keyword[key].insert(i);
		}
	}

	int q;
	cin >> q;
	for (int i = 0; i < q; ++i) {
		int key;
		cin >> key;

		if (post_of_keyword[key].empty()) {
			cout << "-1\n";
			continue;
		}

		vector<post> keyword_posts;
		for (int i : post_of_keyword[key]) {
			keyword_posts.push_back(posts[i]);
		}
		sort(keyword_posts.begin(), keyword_posts.end());
		for (const post& post : keyword_posts) {
			cout << post.index << " ";
		}
		cout << "\n";
	}

	return 0;
}
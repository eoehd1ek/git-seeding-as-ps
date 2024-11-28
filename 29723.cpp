#define _CRT_SECURE_NO_WARNINGS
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


	int n, m, k;
	cin >> n >> m >> k;
	vector<pair<int, string>> score(n);
	for (int i = 0; i < n; ++i) {
		cin >> score[i].second >> score[i].first;
	}

	sort(score.begin(), score.end());
	set<string> open_lecture;
	for (int i = 0; i < k; ++i) {
		string lecture;
		cin >> lecture;
		open_lecture.insert(lecture);
	}

	int base_score = 0;
	vector<pair<int, string>> other_score;
	for (int i = 0; i < n; ++i) {
		const string& lecture_name = score[i].second;
		const int lecture_score = score[i].first;
		if (open_lecture.find(lecture_name) == open_lecture.end()) {
			other_score.push_back({ lecture_score, lecture_name });
			continue;
		}
		base_score += lecture_score;
	}

	sort(other_score.begin(), other_score.end());
	int min_result = base_score;
	int max_result = base_score;
	for (int i = 0; i < m - k; ++i) {
		min_result += other_score[i].first;
		max_result += other_score[other_score.size() - 1 - i].first;
	}
	cout << min_result << " " << max_result << "\n";

	return 0;
}
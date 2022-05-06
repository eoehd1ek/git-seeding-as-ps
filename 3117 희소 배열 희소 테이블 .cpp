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


	int n, k, m;
	cin >> n >> k >> m;

	// 학생들이 처음 시청하는 비디오 번호 입력
	vector<int> start_watch_videos(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> start_watch_videos[i];
	}

	// 현재 비디오의 다음 추천 영상 입력
	const int height = log2(m) + 1;
	vector<vector<int>> next_node(k + 1, vector<int>(height, -1));
	for (int i = 1; i <= k; i++) {
		cin >> next_node[i][0];
	}

	for (int j = 1; j < height; j++) {
		for (int i = 1; i <= k; i++) {
			next_node[i][j] = next_node[next_node[i][j - 1]][j - 1];
		}
	}

	// 1초일 땐 시작 동영상을 보고 있음
	m -= 1;
	for (int i = 1; i <= n; i++) {
		int video_number = start_watch_videos[i];
		for (int j = height; j >= 0; j--) {
			if (m & (1 << j)) {
				video_number = next_node[video_number][j];
			}
		}
		cout << video_number << " ";
	}

	return 0;
}
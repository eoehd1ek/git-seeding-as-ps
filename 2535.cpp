#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int country, num, score;
};

bool compare(const Node& a, const Node& b) {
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


	int n;
	cin >> n;

	vector<Node> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i].country >> arr[i].num >> arr[i].score;
	}

	sort(arr.begin(), arr.end(), compare);

	vector<int> award_table(n + 1);
	vector<Node> result;
	int i = 0;
	while (result.size() < 3) {
		// 같은 나라에서 두명 이상의 수상자가 있는 경우
		if (award_table[arr[i].country] < 2) {
			result.push_back(arr[i]);	// 정답 리스트에 추가
			award_table[arr[i].country]++;	// 수상받은 나라의 값 증가
		}
		i++;
	}

	// 정답 출력
	for (const Node& node : result) {
		cout << node.country << " " << node.num << "\n";
	}

	return 0;
}
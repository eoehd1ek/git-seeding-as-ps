#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	string name;
	int value;
};

bool compare(const Node& a, const Node& b) {
	if (a.value == b.value) {
		return a.name < b.name;
	}
	return a.value > b.value;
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

	// 후보 이름 입력
	map<string, int> dict;
	for (int i = 0; i < n; i++) {
		string name;
		cin >> name;

		dict[name] = 0;
	}

	// 투표 입력
	cin.ignore();
	for (int i = 0; i < n; i++) {
		string names;
		getline(cin, names);

		istringstream ss(names);
		string name;
		while (getline(ss, name, ' ')) {
			dict[name]++;
		}
	}

	// 투표 결과를 reuslt 배열에 삽입
	vector<Node> result;
	for (auto it = dict.begin(); it != dict.end(); it++) {
		result.push_back({ it->first ,it->second });
	}

	// 투표값 큰 수 우선, 이름 작은 순 우선 정렬
	sort(result.begin(), result.end(), compare);

	// 정답 출력
	for (int i = 0; i < result.size(); i++) {
		cout << result[i].name << " " << result[i].value << "\n";
	}

	return 0;
}
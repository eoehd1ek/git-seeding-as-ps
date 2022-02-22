#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int SUBJECTS = 4;

struct Student {
	int num;
	int subject[SUBJECTS];
};

bool compare_0(const Student& first, const Student& second) {
	if (first.subject[0] == second.subject[0]) {
		return first.num < second.num;
	}
	return first.subject[0] > second.subject[0];
}

bool compare_1(const Student& first, const Student& second) {
	if (first.subject[1] == second.subject[1]) {
		return first.num < second.num;
	}
	return first.subject[1] > second.subject[1];
}

bool compare_2(const Student& first, const Student& second) {
	if (first.subject[2] == second.subject[2]) {
		return first.num < second.num;
	}
	return first.subject[2] > second.subject[2];
}

bool compare_3(const Student& first, const Student& second) {
	if (first.subject[3] == second.subject[3]) {
		return first.num < second.num;
	}
	return first.subject[3] > second.subject[3];
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	// 정렬 함수 포인터
	bool (*compares[])(const Student&, const Student&) = { compare_0, compare_1, compare_2, compare_3 };

	int n;
	cin >> n;

	vector<Student> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i].num;
		for (int subject_code = 0; subject_code < SUBJECTS; subject_code++) {
			cin >> arr[i].subject[subject_code];
		}
	}

	// 상 받은 적이 있는 학생을 관리하는 set,
	// 정답을 저장하는 result
	set<int> rewarded;
	vector<int> result;
	for (int subject_code = 0; subject_code < SUBJECTS; subject_code++) {
		sort(arr.begin(), arr.end(), compares[subject_code]);

		for (int i = 0; i < n; i++) {
			int candidate_num = arr[i].num;
			if (rewarded.find(candidate_num) == rewarded.end()) {
				result.push_back(candidate_num);
				rewarded.insert(candidate_num);
				break;
			}
		}
	}

	// 정답 출력
	for (int i : result) {
		cout << i << " ";
	}

	return 0;
}
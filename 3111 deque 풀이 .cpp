#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	deque<char> q_front;
	deque<char> q_back;

	string censor;
	cin >> censor;
	string s;
	cin >> s;

	int front_index = 0;
	int back_index = s.size() - 1;

	// 1회차 거르기
	while (front_index <= back_index) {
		while (front_index <= back_index) {
			q_front.push_back(s[front_index++]);
			if (q_front.size() >= censor.size()) {
				bool is_censor = true;
				for (int i = 0; i < censor.size(); i++) {
					if (q_front[q_front.size() - censor.size() + i] != censor[i]) {
						is_censor = false;
						break;
					}
				}
				if (is_censor) {
					for (int i = 0; i < censor.size(); i++) {
						q_front.pop_back();
					}
					break;
				}
			}
		}

		while (front_index <= back_index) {
			q_back.push_front(s[back_index--]);
			if (q_back.size() >= censor.size()) {
				bool is_censor = true;
				for (int i = 0; i < censor.size(); i++) {
					if (q_back[i] != censor[i]) {
						is_censor = false;
						break;
					}
				}
				if (is_censor) {
					for (int i = 0; i < censor.size(); i++) {
						q_back.pop_front();
					}
					break;
				}
			}
		}
	}


	deque<char> q_front2;
	deque<char> q_back2;
	
	// n 회차 거르기
	while (true) {
		bool is_stable = true;

		q_front2.clear();
		q_back2.clear();

		int front_index2 = 0;
		int back_index2 = q_front.size() + q_back.size() - 1;

		// 1 -> 2로 이동
		while (front_index2 <= back_index2) {
			while (front_index2 <= back_index2) {
				if (front_index2 < q_front.size()) {	// front_index2가 q_front 범위인 경우 front에서 추출
					q_front2.push_back(q_front[front_index2++]);
				}
				else {	// front_index2가 back 범위인 경우 계산 후 back에서 추출
					q_front2.push_back(q_back[front_index2 - q_front.size()]);
					front_index2++;
				}
				// 검열 검사
				if (q_front2.size() >= censor.size()) {
					bool is_censor = true;
					for (int i = 0; i < censor.size(); i++) {
						if (q_front2[q_front2.size() - censor.size() + i] != censor[i]) {
							is_censor = false;
							break;
						}
					}
					if (is_censor) {
						for (int i = 0; i < censor.size(); i++) {
							q_front2.pop_back();
						}
						is_stable = false;
						break;
					}
				}
			}

			while (front_index2 <= back_index2) {
				if (back_index2 >= q_front.size()) {	// back_index가 front크기보다 크면 back에서 추출
					q_back2.push_front(q_back[back_index2 - q_front.size()]);
					back_index2--;
				}
				else {	// back_index가 front 범위 안 일 경우 front에서 추출
					q_back2.push_front(q_front[back_index2--]);
				}
				if (q_back2.size() >= censor.size()) {
					bool is_censor = true;
					for (int i = 0; i < censor.size(); i++) {
						if (q_back2[i] != censor[i]) {
							is_censor = false;
							break;
						}
					}
					if (is_censor) {
						for (int i = 0; i < censor.size(); i++) {
							q_back2.pop_front();
						}
						is_stable = false;
						break;
					}
				}
			}

			// 2-> 1로 이동
			int front_index = 0;
			int back_index = q_front2.size() + q_back2.size() - 1;

			q_front.clear();
			q_back.clear();

			while (front_index <= back_index) {
				while (front_index <= back_index) {
					if (front_index < q_front2.size()) {	// front_index2가 q_front 범위인 경우 front에서 추출
						q_front.push_back(q_front2[front_index++]);
					}
					else {	// front_index2가 back 범위인 경우 계산 후 back에서 추출
						q_front.push_back(q_back2[front_index - q_front2.size()]);
						front_index++;
					}
					// 검열 검사
					if (q_front.size() >= censor.size()) {
						bool is_censor = true;
						for (int i = 0; i < censor.size(); i++) {
							if (q_front[q_front.size() - censor.size() + i] != censor[i]) {
								is_censor = false;
								break;
							}
						}
						if (is_censor) {
							for (int i = 0; i < censor.size(); i++) {
								q_front.pop_back();
							}
							is_stable = false;
							break;
						}
					}
				}
				while (front_index <= back_index) {
					if (back_index >= q_front2.size()) {	// back_index가 front크기보다 크면 back에서 추출
						q_back.push_front(q_back2[back_index - q_front2.size()]);
						back_index--;
					}
					else {	// back_index가 front 범위 안 일 경우 front에서 추출
						q_back.push_front(q_front2[back_index--]);
					}
					if (q_back.size() >= censor.size()) {
						bool is_censor = true;
						for (int i = 0; i < censor.size(); i++) {
							if (q_back[i] != censor[i]) {
								is_censor = false;
								break;
							}
						}
						if (is_censor) {
							for (int i = 0; i < censor.size(); i++) {
								q_back.pop_front();
							}
							is_stable = false;
							break;
						}
					}
				}
			}
		}
		if (is_stable) {
			break;
		}
	}

	string result;
	for (int i = 0; i < q_front.size(); i++) {
		result.push_back(q_front[i]);
	}
	for (int i = 0; i < q_back.size(); i++) {
		result.push_back(q_back[i]);
	}

	cout << result;

	return 0;
}
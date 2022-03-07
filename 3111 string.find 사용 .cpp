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

	string result;
	for (int i = 0; i < q_front.size(); i++) {
		result.push_back(q_front[i]);
	}
	for (int i = 0; i < q_back.size(); i++) {
		result.push_back(q_back[i]);
	}
	while (result.find(censor) < 30000) {
		result.erase(result.find(censor), censor.size());
	}

	cout << result;

	return 0;
}
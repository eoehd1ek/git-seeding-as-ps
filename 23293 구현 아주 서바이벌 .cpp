#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


class Player {
public:
	int location;
	int item[54];

	Player() {
		location = 1;
		memset(item, 0, sizeof(item));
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


	int t, n;
	cin >> t >> n;

	vector<Player> players(n + 1);
	vector<int> log;
	set<int> ban;

	while (t-- > 0) {
		int log_num, pid;
		char type;
		cin >> log_num >> pid >> type;

		// 이동
		if (type == 'M') {
			int target_location;
			cin >> target_location;
			players[pid].location = target_location;
		}
		// 아이템 획득
		else if (type == 'F') {
			int item_num;
			cin >> item_num;

			if (players[pid].location != item_num) {
				log.push_back(log_num);
			}
			players[pid].item[item_num] ++;
		}
		// 아이템 조합
		else if (type == 'C') {
			int a, b;
			cin >> a >> b;

			if (players[pid].item[a] == 0 || players[pid].item[b] == 0) {
				log.push_back(log_num);
			}

			players[pid].item[a]--;
			if (players[pid].item[a] < 0) {
				players[pid].item[a] = 0;
			}
			players[pid].item[b]--;
			if (players[pid].item[b] < 0) {
				players[pid].item[b] = 0;
			}
		}
		// 공격
		else if (type == 'A') {
			int attack_target;
			cin >> attack_target;

			if (players[pid].location != players[attack_target].location) {
				log.push_back(log_num);
				ban.insert(pid);
			}
		}
	}

	if (!log.empty()) {
		cout << log.size() << "\n";
		sort(log.begin(), log.end());
		for (int i : log) {
			cout << i << " ";
		}
		cout << "\n";
	}
	else {
		cout << "0\n";
	}

	if (!ban.empty()) {
		cout << ban.size() << "\n";
		for (int i : ban) {
			cout << i << " ";
		}
		cout << "\n";
	}
	else {
		cout << "0\n";
	}

	return 0;
}
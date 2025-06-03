#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int dp[601][101][2][2][3][8];

struct Skill {
	int damage;
	int sp;
	int delay;
	int cool_time;
};

int solution() {
	// 데미지 및 보스 체력 입력
	int a, b, c, p;
	cin >> a >> b >> c >> p;

	vector<Skill> skills{
		{100, 0, 1, 1},
		{a, -7, 1, 1},
		{b, 10, 2, 3},
		{c, 10, 2, 8}
	};

	fill(&dp[0][0][0][0][0][0], &dp[600][100][1][1][2][7] + 1, -1);
	dp[0][100][0][0][0][0] = 0;

	// DP 테이블 채우기 (Bottom-up 방식)
	// 시간 범위는 0~599 까지 총 600초 
	for (int t = 0; t < 600; ++t) {
		for (int s = 0; s <= 100; ++s) {
			for (int c0 = 0; c0 <= 1; ++c0) {				// 쿨타임 범위 (0 ~ 1) 딜레이 때문에 0~1 까지 가능함.
				for (int c1 = 0; c1 <= 1; ++c1) {			// 쿨타임 범위 (0 ~ 1) 딜레이 때문에 0~1 까지 가능함
					for (int c2 = 0; c2 <= 2; ++c2) {		// 쿨타임 범위 (0 ~ 2) 쿨타임으로 최대 2까지
						for (int c3 = 0; c3 <= 7; ++c3) {	// 쿨타임 범위 (0 ~ 7) 쿨타임으로 최대 7까지

							// 현재 상태 dp[t][s][c0][c1][c2][c3]에 도달할 수 없다면 스킵
							if (dp[t][s][c0][c1][c2][c3] == -1) {
								continue;
							}

							{
								// 아무것도 안 하는 상태 (sp 회복 및 쿨타임 감소)
								// 이것이 필요한 이유는 딜레이 때문에 아무것도 못 하는 시간을 보내야 하므로,
								// 전이에 필요한 값을 업데이트 해 줘야 함 (-1을 변경시켜야 함.)
								int nothing_c0 = max(0, c0 - 1);	// 쿨타임 감소
								int nothing_c1 = max(0, c1 - 1);	// 쿨타임 감소
								int nothing_c2 = max(0, c2 - 1);	// 쿨타임 감소
								int nothing_c3 = max(0, c3 - 1);	// 쿨타임 감소

								int& nothing = dp[t + 1][s + 1][nothing_c0][nothing_c1][nothing_c2][nothing_c3];
								nothing = max(nothing, dp[t][s][c0][c1][c2][c3]);
							}

							// 스킬을 사용하는 경우
							for (int i = 0; i < 4; ++i) {
								const Skill& skill = skills[i];

								// 현재 스킬이 쿨타임 중인지 확인 (쿨타임 남은 시간이 0이어야 사용 가능)
								int left_cool_time = INF;
								if (i == 0) left_cool_time = c0;
								else if (i == 1) left_cool_time = c1;
								else if (i == 2) left_cool_time = c2;
								else if (i == 3) left_cool_time = c3;
								if (left_cool_time != 0) continue; // 쿨타임이 남아있으면 스킬 사용 불가


								// 스킬 사용 후 SP 계산
								// 회복 된 뒤에 스킬 시전 = 회복으로 100이 되고 소모됨.
								int next_sp = min(100, s + 1) - skill.sp;
								if (next_sp < 0) continue;
								// -7로 인해 100을 넘을 수 있으므로 제한.
								next_sp = min(100, next_sp);

								// 시전한 스킬의 쿨타임과 딜레이
								int next_cool_time = skill.cool_time - 1;
								int next_delay = skill.delay - 1;

								// 시전한 스킬이라면 시전한 스킬의 쿨타임
								// 시전하지 않은 스킬이라면 최대값(기존 쿨-1, 딜레이)
								int next_c0 = (i == 0) ? next_cool_time : max(next_delay, (max(0, c0 - 1)));
								int next_c1 = (i == 1) ? next_cool_time : max(next_delay, (max(0, c1 - 1)));
								int next_c2 = (i == 2) ? next_cool_time : max(next_delay, (max(0, c2 - 1)));
								int next_c3 = (i == 3) ? next_cool_time : max(next_delay, (max(0, c3 - 1)));


								// 다음 시간 t + 1에서의 상태 업데이트
								int& next_damage = dp[t + 1][next_sp][next_c0][next_c1][next_c2][next_c3];
								next_damage = max(next_damage, dp[t][s][c0][c1][c2][c3] + skill.damage);
								if (next_damage >= p) return t + 1;
							}
						}
					}
				}
			}
		}
	}

	return -1;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int result = solution();
		cout << result << "\n";
	}

	return 0;
}
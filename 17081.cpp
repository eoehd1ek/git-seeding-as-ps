#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


string player_killer;
char world[101][101];
int turn = 0;
int start_i, start_j;
int now_i, now_j;
bool boss_kill_clear = false;

class Monster {
	string name;
	int enemy_power;
	int enemy_depense;
	int enemy_max_hp;
	int enemy_exp;

public:
	Monster() { }

	Monster(string name, int power, int depense, int max_hp, int exp) {
		this->name = name;
		enemy_power = power;
		enemy_depense = depense;
		enemy_max_hp = max_hp;
		enemy_exp = exp;
	}

	void deep_copy(Monster& target, Monster& ref) {
		target.name = ref.name;
		target.enemy_power = ref.enemy_power;
		target.enemy_depense = ref.enemy_depense;
		target.enemy_max_hp = ref.enemy_max_hp;
		target.enemy_exp = ref.enemy_exp;
	}

	void was_attacked(int damage) {
		enemy_max_hp -= damage;
	}

	bool is_live() {
		return enemy_max_hp > 0 ? true : false;
	}

	string get_name() {
		return name;
	}

	int get_power() {
		return enemy_power;
	}

	int get_depense() {
		return enemy_depense;
	}

	int get_exp() {
		return enemy_exp;
	}
};

class Item {		// 타입 확인 -> 무기,장비면 int형을, 악세서리면 string형을 반환받아 사용
	string type = "";
	int value = 0;
	string accessorie = "";

public:
	Item() { }

	Item(string type, int value) {
		this->type = type;
		this->value = value;
	}

	Item(string type, string accessorie) {
		this->type = type;
		this->accessorie = accessorie;
	}

	string get_type() {
		return this->type;
	}

	int get_value() {
		return this->value;
	}

	string get_accessorie() {
		return this->accessorie;
	}
};

int n, m;
map<pair<int, int>, Monster> monster_dict;
map<pair<int, int>, Item> item_dict;

class Player {
	int max_hp;
	int hp;
	int base_power;
	int base_depense;

	int level;
	int exp;

	int weapon_power = 0;
	int eq_depense = 0;

	string acc[4] = { "", "", "", "" };

public:
	Player() {
		max_hp = 20;
		hp = 20;
		base_power = 2;
		base_depense = 2;

		level = 1;
		exp = 0;
	}
	
	// live return true, die return false;
	bool is_live() {
		return hp > 0 ? true : false;
	}

	void heal(int amount) {
		hp += amount;
		if (hp > max_hp) {	// 최대 체력 초과
			hp = max_hp;
		}
	}

	void max_heal() {
		hp = max_hp;
	}

	void gain_exp(int gained_exp) {
		exp += gained_exp;
		if (exp >= level * 5) {
			level_up();
		}
	}

	void level_up() {
		level += 1;
		exp = 0;

		max_hp += 5;
		base_power += 2;
		base_depense += 2;

		hp = max_hp;
	}

	void set_weapon(int value) {
		this->weapon_power = value;
	}

	void set_eq(int value) {
		this->eq_depense = value;
	}

	void was_attacked(int damage, string attacker) {
		hp -= damage;
		if (!is_live()) {	// 죽은 경우
			player_killer = attacker;
			hp = 0;
		}
	}

	void revive() {
		if (exist_acc("RE")) {
			hp = max_hp;
			now_i = start_i;
			now_j = start_j;
			pop_acc("RE");
		}
	}

	int get_power() {
		return base_power + weapon_power;
	}

	int get_depense() {
		return base_depense + eq_depense;
	}

	int get_max_hp() {
		return max_hp;
	}

	int get_hp() {
		return hp;
	}

	int get_base_power() {
		return base_power;
	}

	int get_base_depense() {
		return base_depense;
	}

	int get_level() {
		return level;
	}

	int get_exp() {
		return exp;
	}

	int get_weapon_power() {
		return weapon_power;
	}

	int get_eq_depense() {
		return eq_depense;
	}

	// --- 악세 관련 ---
	void set_acc(int index, string accessorie) {
		acc[index] = accessorie;
	}

	// 악세서리 슬롯이 비어있는지 확인, if empty return index else return -1
	int acc_empty() {
		for (int i = 0; i < 4; i++) {
			if (acc[i] == "") {
				return i;
			}
		}
		return -1;
	}

	void pop_acc(string accessorie) {
		for (int i = 0; i < 4; i++) {
			if (acc[i] == accessorie) {
				acc[i] = "";
				break;
			}
		}
	}

	// 해당 악세서리가 존재하면 true
	bool exist_acc(string accessorie) {
		for (int i = 0; i < 4; i++) 
			if (acc[i] == accessorie) 
				return true;
		return false;
	}
};

bool able(int i, int j) {
	if (i < 1 || i > n || j < 1 || j > m || world[i][j] == '#') {
		return false;
	}
	return true;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int monster_count = 1;
	int item_count = 0;
	Player player;
	
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> world[i][j];		// 월드맵 입력
			if (world[i][j] == '&') {	// 몬스터
				monster_count++;
			}
			if (world[i][j] == 'B') {	// 아이템
				item_count++;
			}
			if (world[i][j] == '@') {	// 주인공 시작 위치
				world[i][j] = '.';
				now_i = start_i = i;
				now_j = start_j = j;
			}
		}
	}

	string cmd;
	cin >> cmd;			// RRRUULLULUDDDLDRD 같은 명령어 입력

	for (int cnt = 0; cnt < monster_count; cnt++) {	// 몬스터 데이터 입력
		int r, c, w, a, h, e;
		string s;
		cin >> r >> c >> s >> w >> a >> h >> e;
		monster_dict[{r, c}] = Monster(s, w, a, h, e);
	}

	for (int cnt = 0; cnt < item_count; cnt++) {	// 아이템 상자 데이터 입력
		int r, c;
		string t;
		cin >> r >> c >> t;
		if (t == "W" || t == "A") {
			int value;
			cin >> value;
			item_dict[{r, c}] = Item(t, value);
		}
		else {
			string s;
			cin >> s;
			item_dict[{r, c}] = Item(t, s);
		}
	}
	
	// 살아있고 커맨드가 남아있을 때 반복
	for (int command = 0; command < cmd.size() && player.is_live() && !boss_kill_clear; command++) {
		// 이동부
		char c = cmd[command];
		if (c == 'U') {
			if (able(now_i - 1, now_j)) {
				now_i += -1;
			}
		}
		else if (c == 'D') {
			if (able(now_i + 1, now_j)) {
				now_i += 1;
			}
		}
		else if (c == 'L') {
			if (able(now_i, now_j - 1)) {
				now_j += -1;
			}
		}
		else if (c == 'R') {
			if (able(now_i, now_j + 1)) {
				now_j += 1;
			}
		}
		
		char current = world[now_i][now_j];
		if (current == '.') {
			// 빈 칸
		}
		else if (current == 'B') {	// 아이템 상자
			string type = item_dict[{now_i, now_j}].get_type();
			if (type == "O") {
				string s = item_dict[{now_i, now_j}].get_accessorie();
				int empty_index = player.acc_empty();
				// 비어있는 슬롯이 있고, 해당 악세서리가 존재하지 않으면 장착
				if (empty_index != -1 && player.exist_acc(s) == false) {
					player.set_acc(empty_index, s);
				}
			}
			else {	// 무기 or 갑옷
				int value = item_dict[{now_i, now_j}].get_value();
				if (type == "W") {	// 무기
					player.set_weapon(value);
				}
				else {	// 갑옷
					player.set_eq(value);
				}
			}
			// 상자를 열었으니 빈 칸으로 변경
			world[now_i][now_j] = '.';
		}
		else if (current == '^') {	// 가시 함정
			int damage = 5;
			// 데미지 감소 장신구 장착
			if (player.exist_acc("DX")) {
				damage = 1;
			}
			player.was_attacked(damage, "SPIKE TRAP");
			if (!player.is_live()) {
				player.revive();
			}
		}
		else if (current == '&' || current == 'M') {	// 몬스터 조우
			// 몬스터 정보 불러오기
			Monster enemy;
			enemy.deep_copy(enemy, monster_dict[{now_i, now_j}]);

			bool buff = false;
			bool guard = false;

			if (player.exist_acc("HU") && current == 'M') {
				player.max_heal();
				guard = true;
			}
			if (player.exist_acc("CO")) {
				buff = true;
			}

			while (player.is_live() && enemy.is_live()) {
				// 주인공 턴
				int power = player.get_power();
				if (buff) {
					if (player.exist_acc("DX")) {
						power = player.get_power() * 3;
					}
					else {
						power = player.get_power() * 2;
					}
					buff = false;
				}
				
				enemy.was_attacked(max(1, power - enemy.get_depense()));
				if (!enemy.is_live()) {		// 적 사망
					if (world[now_i][now_j] == 'M') {
						boss_kill_clear = true;
					}
					world[now_i][now_j] = '.';	// 지도에서 적 소멸

					if (player.exist_acc("HR")) {	// 체력 퍽
						player.heal(3);
					}
					
					int gaind_exp = enemy.get_exp();
					if (player.exist_acc("EX")) {	// 경험치 퍽
						gaind_exp = (int)(gaind_exp * 1.2f);
					}
					player.gain_exp(gaind_exp);

					break;
				}

				// 적 턴
				if (guard) {
					guard = false;
				}
				else {
					player.was_attacked(max(1, enemy.get_power() - player.get_depense()), enemy.get_name());
				}

				if (!player.is_live()) {	// 주인공 사망
					player.revive();
					break;
				}
			}
		}
		turn++;
	}
	

	// 결과 출력부
	if (player.is_live()) {
		world[now_i][now_j] = '@';
	}
	// 맵 출력
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cout << world[i][j];
		}
		cout << "\n";
	}
	cout << "Passed Turns : " << turn << "\n";
	cout << "LV : " << player.get_level() << "\n";
	cout << "HP : " << player.get_hp() << "/" << player.get_max_hp() << "\n";
	cout << "ATT : " << player.get_base_power() << "+" << player.get_weapon_power() << "\n";
	cout << "DEF : " << player.get_base_depense() << "+" << player.get_eq_depense() << "\n";
	cout << "EXP : " << player.get_exp() << "/" << player.get_level() * 5 << "\n";
	if (boss_kill_clear) {
		cout << "YOU WIN!";
	}
	else if (player.is_live()) {
		cout << "Press any key to continue.";
	}
	else {
		cout << "YOU HAVE BEEN KILLED BY " << player_killer << "..";
	}

	return 0;
}
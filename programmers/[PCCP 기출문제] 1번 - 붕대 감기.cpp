#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> bandage, int health, vector<vector<int>> attacks) {
    map<int, int> attack_map;
    for (const vector<int>& attack : attacks) {
        attack_map[attack[0]] = attack[1];
    }

    int heal_range = bandage[0];
    int base_heal = bandage[1];
    int additional_heal = bandage[2];
    int last_time = attacks.back()[0];
    int result = health;
    int heal_count = 0;
    for (int i = 1; i <= last_time; ++i) {
        if(result <= 0) {
            break;
        }
        int damage = attack_map[i];
        if (damage > 0) {
            result -= damage;
            heal_count = 0;
            if (result <= 0) {
                break;
            }
            continue;
        }

        result = min(result + base_heal, health);
        heal_count += 1;
        if (heal_count >= heal_range) {
            result = min(result + additional_heal, health);
            heal_count = 0;
        }
    }

    if (result <= 0) {
        result = -1;
    }
    return result;
}

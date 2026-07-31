#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int cache_size;
map<string, list<pair<string, int>>::iterator> cache_map;
list<pair<string, int>> cache_list;

bool is_cache_hit(const string& key) {
    return cache_map.find(key) != cache_map.end();
}

void update_cache(const string& key) {
    auto map_it = cache_map.find(key);
    if (map_it == cache_map.end()) {
        return;
    }

    auto list_it = map_it->second;
    cache_list.splice(cache_list.begin(), cache_list, list_it);
}

int get(const string& key) {
    auto map_it = cache_map.find(key);
    if (map_it == cache_map.end()) {
        return -1;
    }

    update_cache(key);
    auto list_it = map_it->second;
    return list_it->second;
}

void put(const string& key, int value) {
    auto map_it = cache_map.find(key);
    if (map_it != cache_map.end()) {
        update_cache(key);
        auto list_it = map_it->second;
        list_it->second = value;
    } else {
        // 캐시 미존재
        // 초과 캐시 삭제
        if (cache_list.size() == cache_size) {
            auto list_back_pair = cache_list.back();
            string last_key = list_back_pair.first;

            cache_map.erase(last_key);
            cache_list.pop_back();
        }

        cache_list.push_front({key, value});
        cache_map[key] = cache_list.begin();
    }
}

string to_lower(const string& s) {
    string result = s;
    transform(result.begin(), result.end(), result.begin(), ::tolower);
    return result;
}

int solution(int cacheSize, vector<string> cities) {
    if (cacheSize == 0) {
        return cities.size() * 5;
    }

    cache_size = cacheSize;
    int result = 0;
    for (const string& s : cities) {
        const string city = to_lower(s);

        int ret = get(city);
        if (ret == -1) {
            result += 5;
        } else {
            result += 1;
        }
        put(city, 0);
    }
    return result;
}

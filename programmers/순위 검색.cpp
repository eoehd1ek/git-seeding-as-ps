#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    string lang;
    string position;
    string career;
    string food;
    int score;

    bool operator<(const Node& other) const {
        return score < other.score;
    }

    bool filter_lang(const string& lang) const {
        return lang == "-" || this->lang == lang;
    }

    bool filter_position(const string& position) const {
        return position == "-" || this->position == position;
    }

    bool filter_career(const string& career) const {
        return career == "-" || this->career == career;
    }

    bool filter_food(const string& food) const {
        return food == "-" || this->food == food;
    }
};

vector<int> solution(vector<string> info, vector<string> query) {
    // 필터 조건 메모
    map<string, vector<Node>> mp;

    vector<Node> nodes;
    nodes.reserve(info.size());
    for (const string& s : info) {
        stringstream ss(s);
        Node node;
        ss >> node.lang >>
            node.position >>
            node.career >>
            node.food >>
            node.score;

        nodes.push_back(node);
    }

    vector<int> result;
    result.reserve(query.size());
    for (const string& s : query) {
        stringstream ss(s);
        Node query_node;
        string deli;
        ss >> query_node.lang >> deli >>
            query_node.position >> deli >>
            query_node.career >> deli >>
            query_node.food >>
            query_node.score;

        const string key = query_node.lang + " " + query_node.position + " " + query_node.career + " " + query_node.food;

        // 캐시 미스 -> 메모 작성.
        if (mp.find(key) == mp.end()) {
            vector<Node> filtered_nodes;
            for (const Node& node : nodes) {
                if (node.filter_lang(query_node.lang) &&
                    node.filter_position(query_node.position) &&
                    node.filter_career(query_node.career) &&
                    node.filter_food(query_node.food)) {
                    filtered_nodes.push_back(node);
                }
            }

            sort(filtered_nodes.begin(), filtered_nodes.end());
            mp[key] = filtered_nodes;
        }

        const vector<Node>& filtered_nodes = mp[key];
        const int candidate_size = filtered_nodes.size() -
                                   (lower_bound(filtered_nodes.begin(), filtered_nodes.end(), query_node) - filtered_nodes.begin());

        result.push_back(candidate_size);
    }
    return result;
}

#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Date {
    int y, m, d;

    int to_int() const {
        return d + m * 28 + y * 28 * 12;
    }
};

bool is_expired(const Date& today, const Date& createdAt, const int term) {
    Date expiredAt = createdAt;
    expiredAt.m += term;

    return today.to_int() >= expiredAt.to_int();
}

vector<int> solution(string today, vector<string> terms, vector<string> privacies) {
    stringstream today_ss(today);
    int y, m, d;
    char deli;
    today_ss >> y >> deli >> m >> deli >> d;
    Date today_date = {y, m, d};

    map<string, int> months;
    for (const string& s : terms) {
        stringstream ss(s);

        string name;
        int month;
        ss >> name >> month;

        months[name] = month;
    }

    vector<int> result;
    for (int i = 0; i < privacies.size(); ++i) {
        const string& s = privacies[i];
        stringstream ss(s);

        int y, m, d;
        char deli;
        string name;

        ss >> y >> deli >> m >> deli >> d >> name;
        Date createdAt = {y, m, d};

        int term = months[name];

        if (is_expired(today_date, createdAt, term)) {
            result.push_back(i + 1);
        }
    }

    return result;
}

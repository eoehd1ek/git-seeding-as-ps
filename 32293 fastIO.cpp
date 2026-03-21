#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

// fastIO
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>

#include <cstdio>

constexpr int SZ = 1 << 20;

bool is_need_change(deque<char>& q) {
    if (q.size() < 3) {
        return false;
    }

    char c = q[q.size() - 1];
    char b = q[q.size() - 2];
    char a = q[q.size() - 3];

    if (a == 'A' && b == 'B' && c == 'B') {
        return true;
    }
    return false;
}

int main() {
    // fastIO start
    struct stat st;
    fstat(0, &st);
    char* p = (char*)mmap(0, st.st_size, PROT_READ, MAP_SHARED, 0, 0);
    char w[SZ], *q = w;

    auto readInt = [&]() {
        int ret = 0;
        for (char c = *p++; c & 16; ret = (ret << 3) + (ret << 1) + (c & 15), c = *p++);  // ret * 10
        return ret;
    };
    auto readLL = [&]() {
        ll ret = 0;
        for (char c = *p++; c & 16; ret = (ret << 3) + (ret << 1) + (c & 15), c = *p++);  // ret * 10
        return ret;
    };
    auto readNegaInt = [&]() {
        int ret = 0;
        bool nega = false;
        if (*p == '-') {
            nega = true;
            ++p;
        }
        for (char c = *p++; c & 16; ret = (ret << 3) + (ret << 1) + (c & 15), c = *p++);  // ret * 10
        return nega ? -ret : ret;
    };
    auto readNegaLL = [&]() {
        ll ret = 0;
        bool nega = false;
        if (*p == '-') {
            nega = true;
            ++p;
        }
        for (char c = *p++; c & 16; ret = (ret << 3) + (ret << 1) + (c & 15), c = *p++);  // ret * 10
        return nega ? -ret : ret;
    };
    auto readString = [&]() {
        string ret;
        while (*p && *p <= 32) ++p;
        while (*p && *p > 32) {
            ret += *p++;
        }
        return ret;
    };
    auto readDouble = [&]() {
        string ret = readString();
        return stod(ret);
    };
    auto GetSize = [&](int n) {
        int sz = 1;
        for (; n >= 10; n /= 10) sz++;
        return sz;
    };
    auto GetLLSize = [&](ll n) {
        int sz = 1;
        for (; n >= 10; n /= 10) sz++;
        return sz;
    };
    auto flush = [&]() {
        write(1, w, q - w);
        q = w;
    };
    auto writeInt = [&](int n) {
        if (n < 0) *q++ = '-', n = -n;
        int sz = GetSize(n);
        if (q + sz - w >= SZ) flush();
        for (int i = sz; i-- > 0; n /= 10) q[i] = n % 10 | 48;
        q += sz;
    };
    auto writeLL = [&](ll n) {
        if (n < 0) *q++ = '-', n = -n;
        int sz = GetLLSize(n);
        if (q + sz - w >= SZ) flush();
        for (int i = sz; i-- > 0; n /= 10) q[i] = n % 10 | 48;
        q += sz;
    };
    auto writeString = [&](const string& s) {
        int len = s.size();
        if (q + len - w >= SZ) flush();
        for (char c : s) {
            *q++ = c;
        }
    };
    // fastIO end

    int tc = readInt();
    while (tc-- > 0) {
        int n = readInt();
        string s = readString();
        readString();

        deque<char> q;
        for (char c : s) {
            q.push_back(c);

            int cnt = 0;
            while (is_need_change(q)) {
                cnt += 1;
                q.pop_back();
                q.pop_back();
                q.pop_back();
                q.push_back('B');
            }
            for (int i = 0; i < cnt; ++i) {
                q.push_back('A');
            }
        }

        string result = string(q.begin(), q.end());
        writeString(result);
        writeString("\n");
    }

    flush();

    return 0;
}
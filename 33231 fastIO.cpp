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

constexpr int SZ = 1 << 5;

int first[200001];
int second[200001];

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

    int n = readInt();
    int m = readInt();

    // -->
    for (int i = n - 1; i >= 0; --i) {
        first[i] = readInt();
    }

    // <--
    for (int i = 0; i < m; ++i) {
        second[i] = readInt();
    }

    int i = 0;
    int j = 0;
    while (i < n && j < m) {
        int a = first[i];
        int b = second[j];

        if (a > b) {
            // 왼쪽 우승
            int dead = (b * b + a - 1) / a;
            int next_a = a - dead;
            first[i] = next_a;
            j += 1;
        } else if (a < b) {
            // 오른쪽 우승
            int dead = (a * a + b - 1) / b;
            int next_b = b - dead;
            second[j] = next_b;
            i += 1;
        } else {
            i += 1;
            j += 1;
        }
    }

    if (i >= n && j >= m) {
        writeString("stalemate\n");
    } else if (i >= n) {
        int result = 0;
        for (int k = j; k < m; ++k) {
            result += second[k];
        }
        writeString("owls\n");
        writeInt(result);
        writeString("\n");
    } else {
        int result = 0;
        for (int k = i; k < n; ++k) {
            result += first[k];
        }
        writeString("coatis\n");
        writeInt(result);
        writeString("\n");
    }

    flush();

    return 0;
}
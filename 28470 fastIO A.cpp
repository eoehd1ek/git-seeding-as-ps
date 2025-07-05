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

constexpr int SZ = 1 << 4;

ll a[100001];
ll b[100001];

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

    auto readDecimal = [&]() {
        ll integer = 0;
        ll decimal = 0;
        int decimalDigits = 0;

        while (*p <= 32) ++p;
        while (*p & 16) {
            integer = integer * 10 + (*p & 15);
            ++p;
        }

        if (*p == '.') {
            ++p;
            while (*p & 16) {
                decimal = decimal * 10 + (*p & 15);
                decimalDigits++;
                ++p;
            }
        }

        return integer * 10 + (decimalDigits > 0 ? decimal : 0);
    };

    int n;
    n = readInt();
    for (int i = 0; i < n; ++i) {
        a[i] = readInt();
    }
    for (int i = 0; i < n; ++i) {
        b[i] = readInt();
    }

    ll result = 0;
    ll mul = 0;
    for (int i = 0; i < n; ++i) {
        mul = readDecimal();
        if (mul >= 10) {
            result += ll(a[i] * mul / 10) - b[i];
        } else {
            result += a[i] - ll(b[i] * mul / 10);
        }
    }
    writeLL(result);
    flush();

    return 0;
}
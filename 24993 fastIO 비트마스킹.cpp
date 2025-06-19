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

int arr[1000000];

int main() {
    // fastIO start
    struct stat st;
    fstat(0, &st);
    char w[SZ], *p = (char*)mmap(0, st.st_size, PROT_READ, MAP_SHARED, 0, 0), *q = w;
    auto readInt = [&]() {
        int ret = 0;
        for (char c = *p++; c & 16; ret = 10 * ret + (c & 15), c = *p++);
        return ret;
    };
    auto readString = [&]() {
        string ret;
        while (*p && isspace(*p)) ++p;
        while (*p && !isspace(*p)) {
            ret += *p++;
        }
        return ret;
    };
    auto GetSize = [&](int n) {
        int sz = 1;
        for (; n >= 10; n /= 10) sz++;
        return sz;
    };
    auto writeInt = [&](int n) {
        int sz = GetSize(n);
        if (q + sz - w >= SZ) write(1, w, q - w), q = w;
        for (int i = sz; i-- > 0; n /= 10) q[i] = n % 10 | 48;
        q += sz;
    };
    auto writeString = [&](const string& s) {
        for (char c : s) {
            if (q + 1 - w >= SZ) write(1, w, q - w), q = w;
            *q++ = c;
        }
    };
    auto writeSpace = [&]() {
        if (q + 1 - w >= SZ) write(1, w, q - w), q = w;
        *q++ = 32;
    };
    auto writeEndLine = [&]() {
        if (q + 1 - w >= SZ) write(1, w, q - w), q = w;
        *q++ = 10;
    };
    auto flush = [&]() {
        write(1, w, q - w);
        q = w;
    };
    // fastIO end

    int n = readInt();
    int visited = 0;
    for (int i = 0; i < n; ++i) {
        string s = readString();
        visited |= (1 << (s[0] - 'A'));
        int mask = 0;
        for (char c : s) {
            mask |= (1 << (c - 'A'));
        }
        arr[i] = mask;
    }

    bool result = false;
    for (int i = 0; i < n; ++i) {
        if ((arr[i] & ~visited) == 0) {
            result = true;
            break;
        }
    }

    if (result) {
        writeString("Y");
    } else {
        writeString("N");
    }
    flush();

    return 0;
}
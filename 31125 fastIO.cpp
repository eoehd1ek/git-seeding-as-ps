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

constexpr int SZ = 1 << 19;

int main() {
    // fastIO start
    struct stat st;
    fstat(0, &st);
    char* p = (char*)mmap(0, st.st_size, PROT_READ, MAP_SHARED, 0, 0);
    char w[SZ], *q = w;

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

    int tc;
    tc = readInt();
    while (tc-- > 0) {
        int s, n, f, m;
        s = readInt();
        n = readInt();
        f = readInt();
        m = readInt();

        int need = s - m;
        int low = n;
        int high = n * f;

        bool result = low <= need && need <= high;
        if (result) {
            writeString("YES\n");
        } else {
            writeString("NO\n");
        }
    }
    flush();

    return 0;
}
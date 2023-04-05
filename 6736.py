import sys


def main():
    tc = int(sys.stdin.readline().strip())
    for _ in range(tc):
        a, b = map(int, sys.stdin.readline().split())
        fac = 1
        for i in range(1, a + 1):
            fac *= i

        b = str(b)
        result = 0
        string_fac = str(fac)
        for c in string_fac:
            if (c == b):
                result += 1
        print(result)


main()

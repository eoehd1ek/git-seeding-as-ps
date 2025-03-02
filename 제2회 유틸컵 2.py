import sys


def calc(a, b):
    return a * b


def is_same(a, b):
    expected = a * b
    result = ""

    while (a > 0 and b > 0):
        i = a % 10
        j = b % 10
        k = calc(i, j)
        result = str(k) + result

        a //= 10
        b //= 10

    if (a > 0):
        result = str(a) + result
    if (b > 0):
        result = str(b) + result
    result = int(result)
    if (result == expected):
        return 1
    return 0


def main():
    tc = int(sys.stdin.readline().strip())
    for _ in range(tc):
        a, b = map(int, sys.stdin.readline().split())
        print(is_same(a, b))


main()

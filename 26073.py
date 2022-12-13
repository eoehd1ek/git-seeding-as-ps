import sys


#sys.stdin = open("input.txt", "rt", encoding="UTF-8")
#sys.stdout = open("output.txt", "wt", encoding="UTF-8")


def gcd(a, b):
    if (b == 0):
        return a
    else:
        return gcd(b, a % b)


def main():
    n = int(sys.stdin.readline().strip())
    for _ in range(n):
        x, y = map(int, sys.stdin.readline().split())
        arr = list(map(int, sys.stdin.readline().split()))
        arr_size = arr[0]
        del (arr[0])
        g = arr[0]
        for i in range(1, arr_size):
            g = gcd(g, arr[i])

        result = "Gave up"
        if ((x % g == 0) and (y % g == 0)):
            result = "Ta-da"
        print(result)


main()

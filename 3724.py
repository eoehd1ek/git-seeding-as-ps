import sys
import datetime



def main():
    tc = int(sys.stdin.readline().strip())
    for _ in range(tc):
        m, n = map(int, sys.stdin.readline().split())
        arr = [[] for i in range(n)]

        for i in range(n):
            arr[i] = list(map(int, sys.stdin.readline().split()))

        result = 1
        max_value = 1
        for i in range(n):
            max_value *= arr[i][0]

        for j in range(1, m):
            mul = 1
            for i in range(n):
                mul *= arr[i][j]
            if (mul >= max_value):
                result = j + 1
                max_value = mul

        print(result)


main()

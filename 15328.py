import sys
import math
from decimal import *


def distance(a: list, b: list):
    return ((a[0] - b[0]) * (a[0] - b[0]) + (a[1] - b[1]) * (a[1] - b[1]) + (a[2] - b[2]) * (a[2] - b[2])).sqrt()


def main():
    tc = int(sys.stdin.readline().strip())
    while(tc > 0):
        # x 남은 시간
        x = Decimal(sys.stdin.readline().strip())

        pos = []
        for i in range(4):
            a, b, c = map(Decimal, sys.stdin.readline().split())
            pos.append([a, b, c])

        result = distance([Decimal(0), Decimal(0), Decimal(0)], pos[0])
        for i in range(3):
            result += distance(pos[i], pos[i+1])

        if (result <= x):
            print("YES")
        else:
            print("NO")

        tc -= 1


main()

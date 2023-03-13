import sys
import decimal
from decimal import *

sys.stdin = open("input.txt", "rt", encoding="UTF-8")
sys.stdout = open("output.txt", "wt", encoding="UTF-8")


def main():
    decimal.getcontext().prec = 801

    n = int(sys.stdin.readline().strip())
    n = Decimal(n)

    l = Decimal("1")
    r = Decimal("10e401")
    result = 0
    while (l <= r):
        mid = l + (r - l) // Decimal("2")
        power = mid * mid
        if (power == n):
            result = mid
            break
        elif (power < n):
            l = mid + 1
        elif (power > n):
            r = mid - 1

    print(result)


main()

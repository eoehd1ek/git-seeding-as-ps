import sys
import decimal
from decimal import *

sys.stdin = open("input.txt", "rt", encoding="UTF-8")
sys.stdout = open("output.txt", "wt", encoding="UTF-8")


def main():
    decimal.getcontext().prec = 105

    p, k = sys.stdin.readline().split()
    p = Decimal(p)
    k = int(k)

    is_prime = [True for i in range(k+1)]
    is_prime[0] = False
    is_prime[1] = False

    for i in range(2, int(k ** 0.5) + 1):
        if (is_prime[i]):
            for j in range(i + i, k + 1, i):
                is_prime[j] = False

    is_good = True
    result = 0
    for i in range(2, k):
        if (is_prime[i] and p % i == 0):
            is_good = False
            result = i
            break

    if (is_good):
        print("GOOD")
    else:
        print(f"BAD {result}")


main()

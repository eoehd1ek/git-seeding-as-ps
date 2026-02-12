import sys
import decimal
import math


def calc(digit):
    if (digit < 4):
        return -1

    target_sq = 2025 * (10 ** (digit - 4))
    x = math.isqrt(target_sq)
    while True:
        sq_val = x * x
        if ("2025" in str(sq_val)):
            return sq_val
        x += 1


def main():
    tc = int(sys.stdin.readline().strip())
    for cutc in range(tc):
        digit = int(sys.stdin.readline().strip())
        result = calc(digit)
        sys.stdout.write(f"{result}\n")


main()

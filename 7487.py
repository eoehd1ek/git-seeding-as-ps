import sys
import decimal


def gcd(a, b):
    if (b == 0):
        return a
    return gcd(b, a % b)


def main():
    sys.set_int_max_str_digits(100000)

    n = int(sys.stdin.readline().strip())
    for tc in range(n):
        a = decimal.Decimal(sys.stdin.readline().strip())
        b = decimal.Decimal(sys.stdin.readline().strip())
        result = gcd(a, b)
        print(result)


main()

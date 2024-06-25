import decimal
import sys


def main():
    decimal.getcontext().prec = 1000
    n = decimal.Decimal(sys.stdin.readline().strip())
    result = n * 2 - 2
    if (n == 1):
        result = 1
    print(result)


main()

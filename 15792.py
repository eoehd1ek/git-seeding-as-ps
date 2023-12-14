import sys
import decimal


def main():
    decimal.getcontext().prec = 1999
    a, b = sys.stdin.readline().split()
    a = decimal.Decimal(a)
    b = decimal.Decimal(b)
    result = a / b
    print(result)


main()

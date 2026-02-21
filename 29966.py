import sys
import decimal
import math


def main():
    n = int(sys.stdin.readline().strip())
    s = sys.stdin.readline().strip()
    s = sorted(s, reverse=True)

    a = ""
    b = ""
    for i in s:
        if (len(a) <= len(b)):
            a = i + a
        else:
            b = i + b

    result = int(a) + int(b)
    print(result)


main()

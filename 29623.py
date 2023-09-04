import sys
import decimal


def main():
    tc = int(sys.stdin.readline().strip())
    for i in range(tc):
        a, b, c, d = map(decimal.Decimal, sys.stdin.readline().split())
        first = a + b.sqrt()
        second = c + d.sqrt()

        result = "Equal"
        if (first < second):
            result = "Less"
        elif (first > second):
            result = "Greater"
        print(result)


if __name__ == "__main__":
    main()

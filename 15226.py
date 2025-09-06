import sys
import decimal


def main():
    n = int(sys.stdin.readline().strip())
    while (True):
        first_group = (n - 5) % 8 == 0
        second_group = (n - 8) % 8 == 0
        if (first_group or second_group):
            print(n)
            break
        n = n + 1


main()

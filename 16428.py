import sys


def main():
    a, b = map(int, sys.stdin.readline().split())
    result_first = a // b
    result_second = a % b
    if (a != 0 and result_second < 0):
        result_first += 1
        result_second -= b
    print(f"{result_first}\n{result_second}")


main()

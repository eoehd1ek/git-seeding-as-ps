import sys


def main():
    n = int(sys.stdin.readline().strip())

    table = [6, 2, 4, 8]
    result = 1
    if (n != 0):
        result = table[n % 4]
    print(result)


if __name__ == "__main__":
    main()

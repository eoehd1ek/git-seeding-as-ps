import sys


def main():
    n = int("0x" + sys.stdin.readline().strip(), 16)
    result = "{0:o}".format(n)
    print(result)


if __name__ == "__main__":
    main()
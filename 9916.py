import sys


def main():
    n = int(sys.stdin.readline().strip())

    pac = 1
    for i in range(1, n+1):
        pac *= i
    s = str(pac)
    result = 0
    for i in s:
        if (i == "0"):
            result += 1
    print(result)


if __name__ == "__main__":
    main()

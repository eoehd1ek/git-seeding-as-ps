import sys


def main():
    n, p = map(int, sys.stdin.readline().split())

    r = pow(n, p)
    result = str(r)
    cnt = 0
    for i in result:
        sys.stdout.write(i)
        if ((cnt+1) % 70 == 0):
            sys.stdout.write("\n")
        cnt += 1


if __name__ == "__main__":
    main()

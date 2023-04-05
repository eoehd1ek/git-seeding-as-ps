import sys


def main():
    while (True):
        n = int(sys.stdin.readline().strip())
        _ = sys.stdin.readline().strip()
        if (n == 0):
            break

        fac = 1
        for i in range(1, n + 1):
            fac *= i

        str_fac = str(fac)
        result = [0 for i in range(10)]
        for c in str_fac:
            result[ord(c) - ord('0')] += 1

        print(f"{n}! --")
        for i in range(10):
            print(f"   ({i})", end="")
            length = len(str(result[i]))
            for _ in range(5 - length):
                print(" ", end="")
            print(f"{result[i]} ", end="")
            if ((i+1) % 5 == 0):
                print()


main()

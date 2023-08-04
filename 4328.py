import sys

sys.stdin = open("input.txt", "rt", encoding="UTF-8")
sys.stdout = open("output.txt", "wt", encoding="UTF-8")


def main():
    while (True):
        l = list(map(int, sys.stdin.readline().split()))
        if (l[0] == 0):
            break

        b, p, m = l
        q = int(str(p), b) % int(str(m), b)
        result = []
        while (q > 0):
            result.append(str(q % b))
            q //= b
        if (len(result) == 0):
            result.append(0)
        print(int("".join(result[::-1])))


main()

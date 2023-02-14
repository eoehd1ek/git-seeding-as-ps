import sys

sys.stdin = open("input.txt", "rt", encoding="UTF-8")
sys.stdout = open("output.txt", "wt", encoding="UTF-8")


def main():
    tc = int(sys.stdin.readline().strip())

    for _ in range(tc):
        a = int(sys.stdin.readline().strip())
        b = int(sys.stdin.readline().strip())
        print(a // b)
        print(a % b)
        print()


main()

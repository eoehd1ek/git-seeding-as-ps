import sys

sys.stdin = open("input.txt", "rt", encoding="UTF-8")
sys.stdout = open("output.txt", "wt", encoding="UTF-8")


def main():
    a = int(sys.stdin.readline().strip())
    b_str = sys.stdin.readline().strip()

    print(a)
    print(b_str)

    for char in reversed(b_str):
        b = int(char)
        print(a * b)

    print(a * int(b_str))


main()

import sys


def main():
    MOD = 11
    tc = int(sys.stdin.readline().strip())
    for _ in range(tc):
        n = int(sys.stdin.readline().strip())
        ori = n
        is_able = is_able = (n % MOD == 0)
        print(n)
        while (n >= 100):
            moded = n % 10
            n //= 10
            n -= moded
            print(n)

        print(f"The number {ori} is ", end="")
        if (not is_able):
            print("not ", end="")
        print("divisible by 11.\n")


if __name__ == "__main__":
    main()

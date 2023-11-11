import sys


def main():
    while (True):
        n = int(sys.stdin.readline().strip())
        if (n == 0): break
        result = "TENTE NOVAMENTE"
        if (n % 42 == 0):
            result = "PREMIADO"
        print(result)


main()
import sys


def main():
    a, op, b, eq, c = sys.stdin.readline().split()

    result = []
    for i in range(2, 10+1):
        try:
            first = int(a, i)
            second = int(b, i)
            third = int(c, i)
            if op == "+":
                if first + second == third:
                    result.append(i)
            elif op == "-":
                if first - second == third:
                    result.append(i)
            elif op == "*":
                if first * second == third:
                    result.append(i)
        except:
            continue
    print(len(result))
    print(*result, sep=" ")


main()

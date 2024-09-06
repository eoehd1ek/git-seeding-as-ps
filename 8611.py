import sys


def con(n, base):
    result_list = []
    while (n > 0):
        result_list.append(n % base)
        n //= base
    result_list.reverse()
    result = 0
    for i in result_list:
        result = result * 10 + i
    return result


def is_pal(n):
    s = str(n)
    for i in range(len(s)//2):
        if (s[i] != s[len(s) - i - 1]):
            return False
    return True


def main():
    n = int(sys.stdin.readline().strip())
    is_find = False
    for i in range(2, 10 + 1):
        num = con(n, i)
        if (is_pal(num)):
            print(f"{i} {num}")
            is_find = True

    if (not is_find):
        print("NIE")


main()

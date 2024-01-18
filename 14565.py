import sys


def main():
    a, b = map(int, sys.stdin.readline().split())
    first = a - b
    second = -1
    try:
        second = pow(b, -1, a)
    except:
        second = -1
    print(f"{first} {second}")

    
main()
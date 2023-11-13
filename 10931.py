import hashlib
import sys


def main():
    s = sys.stdin.readline().strip()
    result = hashlib.sha384(s.encode()).hexdigest()
    print(result)


main()

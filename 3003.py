import sys

king, queen, look, bishop, knight, pon = map(int, sys.stdin.readline().split())
print(f"{1 - king} {1 - queen} {2 - look} {2 - bishop} {2 - knight} {8 - pon}")
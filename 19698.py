import sys

n, w, h, l = map(int, sys.stdin.readline().split())

able_width = w // l
able_height = h // l
able_block = able_width * able_height

result = min(able_block, n)

print(result)
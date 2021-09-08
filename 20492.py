import sys

n = int(sys.stdin.readline().strip())

case1 = int(n * 0.78)
case2 = int(n - ((n * 0.2) * 0.22))

print(f'{case1} {case2}')
import sys

a = int(sys.stdin.readline().strip())
b = int(sys.stdin.readline().strip())

diff = max(a, b) - min(a, b)
result = max(a, b) + diff
print(result)
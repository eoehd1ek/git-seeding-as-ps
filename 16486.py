import sys

PI = 3.141592
d1 = int(sys.stdin.readline().strip())
d2 = int(sys.stdin.readline().strip())

result = d1 * 2
result += d2 * 2 * PI

print(result)
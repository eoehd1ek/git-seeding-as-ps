import sys

s, t, d = map(int, sys.stdin.readline().split())

times = d//(s*2)
print(t * times)
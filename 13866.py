import sys

l = list(map(int, sys.stdin.readline().split()))

l.sort()

print(abs((l[3] + l[0]) - (l[2] + l[1])))
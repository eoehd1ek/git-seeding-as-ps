import sys

l = []
a, b = map(int, sys.stdin.readline().split())

for i in range(1, a+1):
    if(a % i == 0):
        l.append(i)

try:
    print(l[b-1])
except:
    print(0)
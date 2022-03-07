import sys
from decimal import *

a, b = map(Decimal, sys.stdin.readline().split())

print(a // b)
print(a % b)
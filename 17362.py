import sys

n = int(sys.stdin.readline().strip())

MOD = n % 8

if 1 <= MOD and MOD <= 5:
    print(MOD)
else:
    if MOD == 0:
        print(2)
    elif MOD == 7:
        print(3)
    else:
        print(4)
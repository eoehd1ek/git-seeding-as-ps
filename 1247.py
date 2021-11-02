import sys

for _ in range(3):
    n = int(sys.stdin.readline().strip())
    sum = 0
    for i in range(n):
        value = int(sys.stdin.readline().strip())
        sum += value
        
    if(sum == 0):
        print(0)
    elif(sum > 0):
        print("+")
    else:
        print("-")
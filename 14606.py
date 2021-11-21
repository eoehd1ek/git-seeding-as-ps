import sys

n = int(sys.stdin.readline().strip())
arr = [0 for _ in range(12)]
arr[2] = 1
arr[3] = 3

for i in range(4, 12):
    center = i // 2
    arr[i] = arr[center] + arr[i - center] + ( center * ( i - center))

print(arr[n])
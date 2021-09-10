import sys

result = 0
for _ in range(5):
	n = int(sys.stdin.readline().strip())
	result += n
print(result)
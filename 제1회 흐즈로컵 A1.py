a, b = map(int, input().split())

if (a % 2 == 1 and b % 2 == 1):
	result = a * b - 1
else:
	result = a * b

print(result)
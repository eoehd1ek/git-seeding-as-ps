import sys

dp = [0, 1, 3]

for i in range(3, 251):
	dp.append(dp[i-1] + (dp[i-2]*2))

while(True):
	try:
		n = int(sys.stdin.readline().strip())
		print(dp[n])
	except:
		break
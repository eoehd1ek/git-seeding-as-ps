import sys


result = 1
is_error = False
n = int(sys.stdin.readline().strip())
arr = list(map(int, sys.stdin.readline().split()))
for i in arr:
    result *=2
    result -= i
    if(result < 0): is_error = True
    
if(is_error):
    print("error")
else:
    result %= int(1e9+7)
    print(result)
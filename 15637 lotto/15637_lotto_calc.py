import sys

sys.stdin = open("lotto1to700.txt", "rt", encoding="UTF-8")
sys.stdout = open("output.txt", "wt", encoding="UTF-8")

l = []
for i in range(46):
	l.append(0)
	
for i in range(700):
	line = list(map(int, sys.stdin.readline().split()))
	
	for num in line:
		l[num] +=1

for i in l:
	print(f"{i}, ", end="")
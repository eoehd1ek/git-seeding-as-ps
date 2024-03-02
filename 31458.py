import sys


def main():
	tc = int(sys.stdin.readline().strip())
	for cutc in range(tc):
		s = sys.stdin.readline().strip()
		
		l = 0
		r = 0
		is_right = False
		mid = 0
		for i in s:
			if(i == '!'):
				if(is_right):
					r +=1
				else:
					l +=1
			else:
				mid = int(i)
				is_right = True
		
		result = mid
		for i in range(r):
			result = 1
		
		for i in range(l):
			result = int(not result)
			
		print(result)
	
	
main()
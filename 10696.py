import decimal
import sys


def main():
	decimal.getcontext().prec = 10000000
	tc = int(sys.stdin.readline().strip())
	for cutc in range(tc):
		a, b = sys.stdin.readline().split()
		a = decimal.Decimal(a)
		b = decimal.Decimal(b)
		result = a % b
		print(f"Case {cutc+1}: {result}")


main()
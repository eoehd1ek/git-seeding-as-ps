import decimal


def main():
	a, b, c = input().split()

	a = decimal.Decimal(a)
	b = decimal.Decimal(b)
	c = decimal.Decimal(c)
	result = a * b / c
	print(result)


if __name__ == "__main__":
	main()
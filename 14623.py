n = input()
m = input()

int_n = int(n, 2)
int_m = int(m, 2)

mul = int_n * int_m

print(bin(mul)[2:])
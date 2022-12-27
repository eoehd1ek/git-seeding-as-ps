n = int(input().strip())

result = 0
for b in range(1, 501):
    for a in range(b, 501):
        pow_a = pow(a, 2)
        pow_b = pow(b, 2)
        if (pow_a - pow_b == n):
            result += 1
            break
        if (pow_a - pow_b > n):
            break

print(result)
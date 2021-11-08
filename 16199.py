import sys

birth_y, birth_m, birth_d = map(int, sys.stdin.readline().split())
y, m, d = map(int, sys.stdin.readline().split())

man_age = y - birth_y - 1
if(birth_m < m): man_age += 1
elif(birth_m == m):
    if(birth_d <= d):
        man_age += 1

counting_age = y - birth_y + 1
year_age = y - birth_y

print(man_age)
print(counting_age)
print(year_age)
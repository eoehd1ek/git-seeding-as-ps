import sys


def get_distance(a: int, b: int) -> int:
    return abs(a - b)


def main():
    n, m = map(int, sys.stdin.readline().split())
    s1 = sys.stdin.readline()
    s2 = sys.stdin.readline()

    arr1 = []
    for i in range(len(s1)):
        if (s1[i] == "1"):
            arr1.append(i)

    arr2 = []
    for i in range(len(s2)):
        if (s2[i] == "1"):
            arr2.append(i) 

    move_sum = 0
    for i in range(m):
        move_sum += get_distance(arr1[i], arr2[i])
    
    if(move_sum % 2 == 0):
        result = pow((move_sum // 2), 2) + pow((move_sum // 2), 2)
    else:
        result = pow(((move_sum + 1) // 2), 2) + pow(((move_sum + 1) // 2 - 1), 2)
    
    print(result)
    
main()
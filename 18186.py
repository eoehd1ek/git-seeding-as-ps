import sys
# sys.stdin = open("input.txt", "rt", encoding="UTF-8")
n, b, c = map(int, sys.stdin.readline().split())
arr = list(map(int, sys.stdin.readline().split()))
arr.append(0)
arr.append(0)

result = 0
if (b <= c):
    c = b
two_cost = b + c
three_cost = b + c + c

for i in range(n):
    if (arr[i + 1] > arr[i + 2]):
        # 2, 1, 1 같이 만든다.
        buy2amount = min(arr[i], arr[i + 1] - arr[i + 2])
        arr[i] -= buy2amount
        arr[i + 1] -= buy2amount
        result += two_cost * buy2amount

        # 1, 0, 0 같이 만든다.
        buy3amount = min({arr[i], arr[i + 1], arr[i + 2]})
        arr[i] -= buy3amount
        arr[i + 1] -= buy3amount
        arr[i + 2] -= buy3amount
        result += three_cost * buy3amount

    # 1, 2, 3 같은 순서, 3개 구매부터 해도 된다.
    else:
        buy3amount = min({arr[i], arr[i + 1], arr[i + 2]})
        arr[i] -= buy3amount
        arr[i + 1] -= buy3amount
        arr[i + 2] -= buy3amount
        result += three_cost * buy3amount

        buy2amount = min(arr[i], arr[i + 1])
        arr[i] -= buy2amount
        arr[i + 1] -= buy2amount
        result += two_cost * buy2amount

    # 단! 하나!!! 를 구매하는 경우
    result += b * arr[i]
    arr[i] = 0

print(result)

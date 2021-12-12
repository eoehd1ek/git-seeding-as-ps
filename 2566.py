import sys

def main():
    l = [[] for i in range(9)]

    for i in range(9):
        l[i] = list(map(int, sys.stdin.readline().split()))

    result = 0
    row = 0
    col = 0
    for i in range(9):
        for j in range(9):
            if(result < l[i][j]):
                result = l[i][j]
                row = i
                col = j
            
    print(f"{result}\n{row+1} {col+1}")
    
main()
import sys


def main():
    type_len = {"char": 2, "int" : 8, "long_long" : 16}

    s = sys.stdin.readline().strip()
    n = int(sys.stdin.readline().strip())
    l = sys.stdin.readline().split()
    
    start = 0
    result = []
    for i in l:
        sub = s[start: start + type_len[i]]
        result.append(int(sub, 16))
        start += type_len[i]
    
    print(*result, sep=" ")

main()
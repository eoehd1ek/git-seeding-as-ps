import sys


def main():
    x, n = map(int, sys.stdin.readline().split());
    
    s = "1"
    i = 1
    while(len(s) < n):
        i *= x;
        s += str(i)
    
    result = s[n-1]
    print(result)
    
main()

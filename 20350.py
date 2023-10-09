import sys


def main():
    s = sys.stdin.readline().strip()
    s = s[4:] + s[:4]
    x = ""
    for i in s:
        if(i.isdigit()):
            x += i
        else:
            x += str(ord(i)- ord('A') + 10)
    n = int(x)
    result = "correct"
    if(n % 97 != 1):
        result = "incorrect"
    print(result)
    
main()
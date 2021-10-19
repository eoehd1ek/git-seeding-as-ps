import sys

def gcd(a, b):
    return gcd(b, a%b) if b != 0 else a

def main() :
    tc = int(sys.stdin.readline().strip())
    for _ in range(tc):
        result = 0
        line = list(map(int, sys.stdin.readline().split()))
        for i in range(len(line)):
            for j in range(i+1, len(line)):
                result = max(result, gcd(line[i], line[j]))
        print(result)
        
if __name__ == "__main__":
    main()
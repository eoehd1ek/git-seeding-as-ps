import sys

def main() :
    k, l = map(int, sys.stdin.readline().split())
    
    for i in range(2, l):
        if(k % i == 0):
            print(f"BAD {i}")
            return;
    
    print("GOOD")

main()
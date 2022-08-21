import sys

def main():
    pi = [0, 1, 1]
    for i in range(3, 490 + 1) :
        pi.append(pi[i-1] + pi[i-2])

    while(True):
        n = int(sys.stdin.readline().strip())
        if (n == -1) : break
        
        print(f"Hour {n}: {pi[n]} cow(s) affected")
    
    
main()
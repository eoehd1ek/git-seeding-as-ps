import sys

def f(n : str):
    first = int(n[0])
    result = first * len(n)
    return str(result)

def main():
    x = sys.stdin.readline().strip()
    is_fa = False
    
    prev = ""
    for _ in range(100):
        x = f(x)
        if prev == x:
            is_fa = True
            break;
        prev = x
        
    if is_fa:
        print("FA")
    
    else:
        print("NFA")

main()
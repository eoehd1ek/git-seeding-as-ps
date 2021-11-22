import sys

def power(bot, top):
    result = 1
    
    while(top > 0 ):
        if (top % 2):
            result *= bot
        bot *= bot
        top //= 2
    return result

def main():
    LIMIT = power(10, 100)
    fib = [1, 1, 2]
    i = 3
    while (True):
        fib.append(fib[i-1] + fib[i-2])
        if(fib[i] > LIMIT):
            break
        i+=1

    while (True):
        a, b = map(int, sys.stdin.readline().split())
        
        if(a== 0 and b == 0): 
            break
        
        i = 1
        result = 0
        while(fib[i] <= b):
            if(a <= fib[i]):
                result += 1
            i += 1
        
        print(result)
        
main()
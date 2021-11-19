import sys

while True:
    try:
        n = int(sys.stdin.readline().strip())
        length = 1
        div = 1
        while(div % n != 0):
            div = div * 10 + 1
            length += 1
        print(length)
    except:
        break
import sys



def main():
    tc = int(sys.stdin.readline().strip())
    for _ in range(tc):
        s = sys.stdin.readline().strip()
        s = s.replace("/", "//")
        result = eval(s)
        print(result)


main()

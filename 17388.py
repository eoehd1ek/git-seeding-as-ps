import sys

s, k, h = map(int, sys.stdin.readline().split())

if s + k + h >= 100:
    print("OK")
else:
    if(s < k and s <h):
        print("Soongsil")
    if( k <s and k < h):
        print("Korea")
    if(h < s and h < k):
        print("Hanyang")
import sys
import datetime

x, n = map(int, sys.stdin.readline().split())
d, m, y = map(int, sys.stdin.readline().split())

today = datetime.datetime(y,m,d)
#print(today)
need_day = x * n * 2 - n - 1
delta = datetime.timedelta(days=need_day)
#print(delta)
result_day = today + delta
#print(result_day)
result_y = result_day.year
result_m = result_day.month
result_d = result_day.day
print(f"{result_d} {result_m} {result_y}")
import sys
import datetime


def main():
    y,m,d = map(int, sys.stdin.readline().split('-'))
    date = datetime.date(y, m, d)
    con_date = datetime.date(2023, 10, 21)
    diff =  con_date - date
    diff_days = diff.days
    result= "GOOD"
    if(diff_days < 35):
        result = "TOO LATE"
    print(result)

main()
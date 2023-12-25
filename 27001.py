import sys
import datetime


def main():
    date = ["monday", "tuesday", "wednesday",
            "thursday", "friday", "saturday", "sunday"]
    y, m, d = map(int, sys.stdin.readline().split())
    today = datetime.date(y, m, d)
    print(date[today.weekday()])


main()

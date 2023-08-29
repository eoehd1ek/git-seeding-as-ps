import sys
import datetime


def main():
    s = sys.stdin.readline().strip()

    y = int(s[0:4])
    m = int(s[5:7])
    d = int(s[8:10])

    after = int(s.split()[-1]) - 1

    result_datetime = datetime.datetime(
        y, m, d) + datetime.timedelta(days=after)
    print(f"{result_datetime.year}-{result_datetime.month:02d}-{result_datetime.day:02d}")


main()

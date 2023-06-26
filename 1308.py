import sys
import datetime


def main():
    start_y, start_m, start_d = map(int, sys.stdin.readline().split())
    end_y, end_m, end_d = map(int, sys.stdin.readline().split())

    is_over_1000y = False
    if (end_y - start_y == 1000):
        if (start_m == end_m):
            if (start_d <= end_d):
                is_over_1000y = True
        else:
            if (start_m < end_m):
                is_over_1000y = True
    elif (end_y - start_y > 1000):
        is_over_1000y = True

    if (is_over_1000y):
        print("gg")
    else:
        start = datetime.date(start_y, start_m, start_d)
        end = datetime.date(end_y, end_m, end_d)
        print(f"D-{(end - start).days}")


main()

import sys
import datetime


def main():
    mp = {"January": 1, "February": 2, "March": 3,
          "April": 4, "May": 5, "June": 6,
          "July": 7, "August": 8, "September": 9,
          "October": 10, "November": 11, "December": 12}

    month, date, year, time = sys.stdin.readline().split()
    month = mp[month]
    date = int(date[:-1])
    year = int(year)
    hour, minute = map(int, time.split(":"))

    current = datetime.datetime(
        year=year, month=month, day=date, hour=hour, minute=minute)
    next_year = datetime.datetime(year+1, 1, 1)
    current_year = datetime.datetime(year, 1, 1)

    total_second = (next_year - current_year).total_seconds()
    current_second = (current - current_year).total_seconds()
    print(f"{current_second / total_second * 100}")


main()

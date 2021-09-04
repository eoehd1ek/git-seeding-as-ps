import datetime

after = int(input())
after_time = datetime.timedelta(days=after)
start_day = datetime.date(2014, 4, 1)
print(start_day + after_time)
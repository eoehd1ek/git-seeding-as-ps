import datetime 
import sys


def main():
    d, m = map(int, sys.stdin.readline().split())
    date = datetime.datetime(2009, m, d)
    today = date.weekday()
    if(today == 0) :
        result = "Monday"
    elif(today == 1) :
        result  ="Tuesday"
    elif(today == 2) :
        result = "Wednesday"
    elif(today == 3) :
        result = "Thursday"
    elif(today == 4) :
        result = "Friday"
    elif(today == 5) :
        result ="Saturday"
    elif(today == 6) :
        result ="Sunday"
    print(result)


if __name__ == "__main__":
    main()
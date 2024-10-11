import sys
import decimal


def main():
    cutc = 1
    while (True):
        s = sys.stdin.readline().strip()
        if (s == "."):
            break
        first_deli = 0
        second_deli = 0
        for i in range(len(s)):
            if (s[i] == "+" or s[i] == "*"):
                first_deli = i
            if (s[i] == "="):
                second_deli = i
        a = s[0: first_deli]
        b = s[first_deli+1: second_deli]
        c = s[second_deli + 1: len(s) - 1]

        result = "PASS"
        if (s[first_deli] == "+"):
            first_sum = 0
            for i in a:
                first_sum += int(i)
            second_sum = 0
            for i in b:
                second_sum += int(i)
            sums_sum = first_sum + second_sum
            third_sum = 0
            for i in c:
                third_sum += int(i)
            if (sums_sum % 9 != third_sum % 9):
                result = "NOT!"
        else:
            first_sum = 0
            for i in a:
                first_sum += int(i)
            second_sum = 0
            for i in b:
                second_sum += int(i)
            sums_mul = first_sum * second_sum
            third_sum = 0
            for i in c:
                third_sum += int(i)
            if (sums_mul % 9 != third_sum % 9):
                result = "NOT!"
            # print(f"{first_sum} {second_sum} {sums_mul} {third_sum}")
        print(f"{cutc}. {result}")
        cutc += 1


main()

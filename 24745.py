import sys
sys.stdin = open("input.txt", "rt", encoding="UTF-8")
sys.stdout = open("output.txt", "wt", encoding="UTF-8")


def is_pal(s):
    return s == s[::-1]


def main():
    s = sys.stdin.readline().strip()
    mp = {"A": ".-", "B": "-...", "C": "-.-.", "D": "-..", "E": ".",
          "F": "..-.", "G": "--.", "H": "....", "I": "..", "J": ".---",
          "K": "-.-", "L": ".-..", "M": "--", "N": "-.", "O": "---",
          "P": ".--.", "Q": "--.-", "R": ".-.", "S": "...", "T": "-",
          "U": "..-", "V": "...-", "W": ".--", "X": "-..-", "Y": "-.--",
          "Z": "--..", "0": "-----", "1": ".----", "2": "..---", "3": "...--",
          "4": "....-", "5": ".....", "6": "-....", "7": "--...", "8": "---..",
          "9": "----."}

    x = ""
    for c in s:
        if (mp.get(c.upper()) is None):
            continue
        x += mp[c.upper()]

    result = "YES"
    if (not is_pal(x) or len(x) == 0):
        result = "NO"
    print(result)


main()

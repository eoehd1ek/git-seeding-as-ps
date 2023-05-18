import sys


def main():
    n = int(sys.stdin.readline().strip())

    x = int(sys.stdin.readline().strip())
    order = [x]
    st = []

    for i in range((n-1)*2):
        x = sys.stdin.readline().strip()
        if (x == "*" or x == "/"):
            while (st and (st[-1] == '*' or st[-1] == '/')):
                order.append(st.pop())
            st.append(x)
        elif (x == "+" or x == "-"):
            while (st):
                order.append(st.pop())
            st.append(x)
        else:
            order.append(int(x))
    while (st):
        order.append(st.pop())

    # print(order)
    st = []
    for i in order:
        if (type(i) is int):
            st.append(i)
        else:
            second = st.pop()
            first = st.pop()

            if (i == "+"):
                ret = first + second
            elif (i == "-"):
                ret = first - second
            elif (i == "*"):
                ret = first * second
            elif (i == "/"):
                ret = first // second
            st.append(ret)

    result = st.pop()
    print(result)


if __name__ == "__main__":
    main()

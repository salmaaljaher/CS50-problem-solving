
while True:
    try:
        height = int(input("enter the height"))
        if 0 < height <= 8:
            break
        else:
            print("please try a valid number from 1 to 8")

    except (TypeError, ValueError):
        print("please try valid int input")
for i in range(1, height+1):
    print(" " * (height-i), end='')
    print("#"*i, " ", end='')
    print("#"*i)
